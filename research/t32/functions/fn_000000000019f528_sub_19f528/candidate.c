int sub_19f528(int *arg1, double arg2, int *arg3, int arg4, float arg5,
               float arg6, float arg7) {
entry:;
  int v0 = *arg1;
  double d0 = (double)v0;
  if (v0 < 0)
    d0 += arg2;
  float f0 = (float)d0 / arg5 * arg6;
  if (arg7 <= f0)
    *arg3 = (int)f0 | arg4;
  else
    *arg3 = (int)f0;

  int v1 = arg1[1];
  double d1 = (double)v1;
  if (v1 < 0)
    d1 += arg2;
  float f1 = (float)d1 / arg5 * arg6;
  if (arg7 <= f1)
    ((void **)arg3)[1] = (int)f1 | arg4;
  else
    ((void **)arg3)[1] = (int)f1;

  arg1 += 2;
  arg3 += 2;
  &&entry;
  return 0;
}
