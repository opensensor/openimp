void
__do_global_ctors_aux (void)
{
  void (**p)(void);

  p = (void (**)(void)) ((char *) 0 - 20480);
  while (*p != (void (*)(void)) -1)
    (*p--)();
}
