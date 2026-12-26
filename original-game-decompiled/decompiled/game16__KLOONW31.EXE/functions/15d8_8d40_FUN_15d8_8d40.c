
/* ==== FUN_15d8_8d40 @ 15d8:8d40 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_8d40(int * param_1, undefined4 param_2)
 * body: 15d8:8d40-15d8:8d6e;15d8:8d70-15d8:8d8c
 */

undefined4 __stdcall16far FUN_15d8_8d40(int *param_1,undefined4 param_2)

{
  int iVar1;
  ulong *puVar2;
  undefined4 uVar3;
  undefined2 local_6;
  undefined2 uStack_4;
  
  iVar1 = FUN_14e0_04cc((uint)param_2,(int)((ulong)param_2 >> 0x10));
  puVar2 = FUN_1028_0632(0,CONCAT22(iVar1 + 1,0xffff));
  if (puVar2 == (ulong *)0x0) {
    local_6 = 1;
    uStack_4 = 0x8004;
  }
  else {
    uVar3 = FUN_1450_25b2(param_1,puVar2);
    uStack_4 = (undefined2)((ulong)uVar3 >> 0x10);
    local_6 = (undefined2)uVar3;
  }
  return CONCAT22(uStack_4,local_6);
}


