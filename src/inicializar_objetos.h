#ifndef INICIALIZAR_OBJETOS_H
#define INICIALIZAR_OBJETOS_H

#include <vector>
#include "./Objeto/Objeto.h"
#include "./ObjetoComplexo/ObjetoComplexo.h"

void flatten_objetos(ObjetoComplexo& objeto_complexo, std::vector<Objeto>& objetos_flat);

#endif // INICIALIZAR_OBJETOS_H
