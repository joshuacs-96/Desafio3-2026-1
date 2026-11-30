#pragma once

#include <QVector>
#include "ItemRecolectable.h"

class Nivel {
public:
    virtual ~Nivel() = default;

    virtual void iniciar() = 0;
    virtual void actualizar(double deltaTiempo) = 0;

    bool estaCompletado() const;
    bool estaPerdido() const;

protected:
    QVector<ItemRecolectable> recolectables;
    bool completado = false;
    bool perdido = false;
};
