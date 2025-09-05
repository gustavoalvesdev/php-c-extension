PHP_ARG_ENABLE(my_extension, whether to enable my_extension,
[  --enable-my_extension   Enable my_extension support])

if test "$PHP_MY_EXTENSION" != "no"; then
  PHP_NEW_EXTENSION(my_extension, php-c-extension.c, $ext_shared)
fi
