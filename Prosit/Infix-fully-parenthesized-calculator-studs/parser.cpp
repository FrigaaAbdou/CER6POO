#include "parser.h"

// Global stacks defined here to avoid multiple-definition issues.
stack<Expression *> operators;
stack<int> operands;
