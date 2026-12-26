
/* ==== FUN_1610_1a0e @ 1610:1a0e ==== 
 * signature: undefined __stdcall16far FUN_1610_1a0e(int param_1, undefined2 param_2, char param_3, uint * param_4, undefined2 param_5)
 * body: 1610:1a0e-1610:1ab1
 */

void __stdcall16far
FUN_1610_1a0e(int param_1,undefined2 param_2,char param_3,uint *param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  undefined4 local_12;
  undefined4 local_e;
  long local_a;
  int *local_6;
  
  puVar2 = (uint *)CONCAT22(param_5,param_4);
  puVar1 = FUN_1010_0024(&local_12,1);
  local_e = *puVar1;
  local_6 = (int *)local_e;
  local_a = FUN_1610_1830((int)local_e);
  if (param_3 != '\0') {
    puVar2 = FUN_1098_0000(1,(undefined4 *)CONCAT22(param_5,param_4));
  }
  FUN_1510_001a(*(char *)((int)DAT_1628_2592 + 0x4f),local_a);
  local_6 = (int *)FUN_1510_0368((long)param_1,0,puVar2,local_a);
  if (local_6 != (int *)0x0) {
    FUN_1060_08a4(0,local_6);
  }
  return;
}


