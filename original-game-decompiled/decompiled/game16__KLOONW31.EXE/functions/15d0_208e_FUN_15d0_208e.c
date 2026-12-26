
/* ==== FUN_15d0_208e @ 15d0:208e ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_208e(long param_1, int param_2, int param_3)
 * body: 15d0:208e-15d0:20a2;15d0:20a4-15d0:2127
 */

undefined2 __stdcall16far FUN_15d0_208e(long param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_1a;
  int local_16;
  int local_14;
  long local_12;
  undefined2 local_e;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_e = 0;
  local_7 = param_1 == -1;
  local_c = FUN_10c8_06ee((undefined4 *)DAT_1628_255c);
  iVar1 = (int)((ulong)local_c >> 0x10) - (uint)((int)local_c == 0);
  local_6 = CONCAT22(iVar1,(int)local_c + -1);
  if (-1 < iVar1) {
    do {
      FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_16),
                    (undefined4 *)CONCAT22(unaff_SS,&local_1a),(long *)CONCAT22(unaff_SS,&local_12),
                    (int)local_6,(int)((ulong)local_6 >> 0x10),DAT_1628_255c);
      if (((param_2 == local_16) && (param_3 == local_14)) &&
         ((local_12 == param_1 || (local_7 != '\0')))) {
        FUN_15d0_1ff6(local_12,CONCAT22(param_3,param_2),local_6);
      }
      local_6 = local_6 + -1;
    } while (-1 < local_6);
  }
  return 0;
}


