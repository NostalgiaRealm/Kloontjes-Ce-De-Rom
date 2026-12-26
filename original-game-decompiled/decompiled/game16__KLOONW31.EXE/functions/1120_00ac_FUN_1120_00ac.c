
/* ==== FUN_1120_00ac @ 1120:00ac ==== 
 * signature: long __stdcall16far FUN_1120_00ac(long param_1, undefined4 * param_2, int param_3)
 * body: 1120:00ac-1120:012a;1120:012c-1120:0186
 */

long __stdcall16far FUN_1120_00ac(long param_1,undefined4 *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_SS;
  long local_16;
  undefined2 local_12;
  undefined2 local_10;
  long local_e;
  long local_a;
  undefined4 local_6;
  
  local_a = -1;
  lVar1 = local_a;
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    local_6 = param_1;
    if ((param_1._2_2_ < 1) && (param_1 < 0)) {
      local_6 = 0;
    }
    if (param_1 < 0) {
      param_1 = -1;
    }
    iVar2 = FUN_1608_ecfe((long *)CONCAT22(unaff_SS,&local_e),local_6,param_2,param_3);
    if (iVar2 != 0) {
      FUN_1608_e434((long *)CONCAT22(unaff_SS,&local_16),(undefined4 *)CONCAT22(unaff_SS,&local_12),
                    (int)local_e,(int)((ulong)local_e >> 0x10),param_2,param_3);
      lVar1 = param_1 + 1;
      if (param_1 + 1 <= local_16) goto LAB_1120_0165;
      local_e = local_e + 1;
    }
    lVar1 = local_a;
    if (local_e < *(long *)((int)*param_2 + 4)) {
      FUN_1608_e434((long *)CONCAT22(unaff_SS,&local_16),(undefined4 *)CONCAT22(unaff_SS,&local_12),
                    (int)local_e,(int)((ulong)local_e >> 0x10),param_2,param_3);
      lVar1 = CONCAT22(local_10,local_12);
    }
  }
LAB_1120_0165:
  local_a = lVar1;
  if (-1 < local_a) {
    FUN_1608_efd4(local_e,local_a,param_2,param_3);
  }
  return local_a;
}


