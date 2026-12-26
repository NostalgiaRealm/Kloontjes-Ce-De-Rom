
/* ==== FUN_15f8_f45e @ 15f8:f45e ==== 
 * signature: undefined __stdcall16far FUN_15f8_f45e(int param_1, int param_2, int * param_3, undefined4 param_4)
 * body: 15f8:f45e-15f8:f4f4
 */

void __stdcall16far FUN_15f8_f45e(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  puVar1 = FUN_1010_0000(&local_12,0xff9c,0xffff);
  local_a = *puVar1;
  if ((int)local_a == param_1) {
    puVar1 = FUN_1010_0000(&local_12,0xff9c,0xffff);
    local_e = *puVar1;
    if (*(int *)((int)puVar1 + 2) == param_2) {
      DAT_1628_0220 = 1;
      goto LAB_15f8_f4c8;
    }
  }
  DAT_1628_0220 = 0;
LAB_15f8_f4c8:
  FUN_11f0_0380(param_3,(int)param_4,(int)((ulong)param_4 >> 0x10));
  if ((DAT_1628_0b09 == '\0') && (DAT_1628_0b06 != '\0')) {
    FUN_1228_0000();
  }
  FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  return;
}


