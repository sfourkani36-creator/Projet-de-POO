#include "PC.h"

PC::PC(string& n, float p, int q, string& c, string& g, int w, int r) : Product(n, p, q), gpu(g), cpu(c), ram(r), warranty(w) {}
