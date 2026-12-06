int I265eScalingList_dumpScalingListID(void)
{
  enum { dump_verbose = 0 };
  int dump_status;

  dump_status = 0;

  if (dump_verbose) {
    /* scaling-list id dump is not emitted in this build */
    dump_status = -1;
    return dump_status;
  }
}
