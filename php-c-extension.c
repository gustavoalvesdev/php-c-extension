#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

// Declaração da função
PHP_FUNCTION(add_numbers);

// Define informações dos argumentos
ZEND_BEGIN_ARG_INFO(arginfo_add_numbers, 0)
    ZEND_ARG_TYPE_INFO(0, a, IS_LONG, 0)
    ZEND_ARG_TYPE_INFO(0, b, IS_LONG, 0)
ZEND_END_ARG_INFO()

// Lista de funções da extensão
const zend_function_entry my_extension_functions[] = {
    PHP_FE(add_numbers, arginfo_add_numbers)
    PHP_FE_END
};

// Estrutura da extensão
zend_module_entry my_extension_module_entry = {
    STANDARD_MODULE_HEADER,
    "my_extension",
    my_extension_functions,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    "0.1",
    STANDARD_MODULE_PROPERTIES
};

#ifdef COMPILE_DL_MY_EXTENSION
ZEND_GET_MODULE(my_extension)
#endif

// Implementação da função
PHP_FUNCTION(add_numbers)
{
    long a, b;

    if (zend_parse_parameters(ZEND_NUM_ARGS(), "ll", &a, &b) == FAILURE) {
        RETURN_NULL();
    }

    RETURN_LONG(a + b);
}
