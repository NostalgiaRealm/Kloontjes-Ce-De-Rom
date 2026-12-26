
/* ==== FUN_1000b311 @ 1000b311 ==== 
 * signature: undefined FUN_1000b311(void)
 * body: 1000b311-1000b3db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000b311(undefined4 param_1,FILE *param_2,int *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_4 != 4) &&
     (((param_5 < 2 || (0x7fffffff < param_5)) || ((param_4 != 0 && (param_4 != 0x40)))))) {
    return 0xffffffff;
  }
  param_5 = param_5 & 0xfffffffe;
  FID_conflict___lock_file(param_2);
  __flush(param_2);
  __freebuf(param_2);
  uVar1 = param_2->_flag & 0xffffc2f3;
  param_2->_flag = uVar1;
  if ((param_4 & 4) == 0) {
    if (param_3 == (int *)0x0) {
      param_3 = (int *)FUN_10009f40(param_5);
      if (param_3 == (int *)0x0) {
        uVar2 = 0xffffffff;
        _DAT_10014e30 = _DAT_10014e30 + 1;
        goto LAB_1000b3cc;
      }
      param_2->_flag = param_2->_flag | 0x408;
    }
    else {
      param_2->_flag = uVar1 | 0x500;
    }
  }
  else {
    param_3 = &param_2->_charbuf;
    param_5 = 2;
    param_2->_flag = uVar1 | 4;
  }
  param_2->_bufsiz = param_5;
  param_2->_base = (char *)param_3;
  param_2->_ptr = (char *)param_3;
  param_2->_cnt = 0;
LAB_1000b3cc:
  FID_conflict___lock_file(param_2);
  return uVar2;
}


