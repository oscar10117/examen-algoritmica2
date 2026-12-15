#!/bin/bash
# Compila los tres programas y compara cada caso de prueba con su salida esperada (.out)
cd "$(dirname "$0")/.."
mkdir -p /tmp/algo_prueba
for p in red_social plan_lectura terreno; do
  g++ cpp/$p.cpp -o /tmp/algo_prueba/$p || exit 1
done
fallos=0
for entrada in pruebas/*.in; do
  caso=$(basename "$entrada" .in)
  programa=${caso%_*}
  if /tmp/algo_prueba/$programa < "$entrada" | diff -q - "pruebas/$caso.out" > /dev/null; then
    echo "OK     $caso"
  else
    echo "FALLA  $caso"; fallos=1
  fi
done
exit $fallos
