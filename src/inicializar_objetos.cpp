#include <stack>

#include "inicializar_objetos.h"

void
flatten_objetos(ObjetoComplexo& objeto_complexo,
                std::vector<Objeto>& objetos_flat)
{
  std::stack<ObjetoComplexo*> pilha;
  pilha.push(&objeto_complexo);
  while (!pilha.empty()) {
    ObjetoComplexo* atual = pilha.top();
    pilha.pop();
    for (auto& obj : atual->objetos) {
      objetos_flat.push_back(obj);
    }
    for (auto& sub_objeto : atual->objetosComplexos) {
      pilha.push(&sub_objeto);
    }
  }
}
