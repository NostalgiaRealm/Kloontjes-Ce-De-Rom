
/* ==== FUN_15c0_dc0e @ 15c0:dc0e ==== 
 * signature: undefined __stdcall16far FUN_15c0_dc0e(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:dc0e-15c0:dc7a;15c0:dc7c-15c0:dce1
 */

void __stdcall16far FUN_15c0_dc0e(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 local_124;
  long local_120 [70];
  undefined1 local_8;
  char local_7;
  int *local_6;
  
  FUN_15d0_964e((long *)((int)param_1 + 10),param_2);
  local_6 = (int *)*param_1;
  FUN_15c0_e0fa((int)(int *)local_6,(int)((ulong)local_6 >> 0x10));
  FUN_13e0_0d8e(param_1,param_2);
  uVar2 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,local_120),param_1[1],local_6);
  if (uVar2 == 0) {
    FUN_15c0_db00((undefined1 *)CONCAT22(unaff_SS,&local_8),(char *)CONCAT22(unaff_SS,&local_7),
                  (long *)CONCAT22(unaff_SS,local_120));
    uVar2 = (uint)(local_7 == '\0');
  }
  else {
    uVar2 = 0;
  }
  FUN_15c0_b198(uVar2,0,'\x02','\x0f',(uint *)((int *)local_6 + 0x10),(int)((ulong)local_6 >> 0x10))
  ;
  pbVar1 = (byte *)((int)(int *)local_6 + 0xd);
  *pbVar1 = *pbVar1 & 0xf7;
  local_124 = (int *)CONCAT22(DAT_1628_1c10,(int *)0x4656);
  if (*(int *)0x4656 != 0) {
    FUN_15c0_f584(*(long **)local_6);
    FUN_15c8_0000((int)param_1[1],(uint)((ulong)param_1[1] >> 0x10));
  }
  if (*local_124 == -0x80) {
    *local_124 = 0;
  }
  return;
}


