
/* ==== FUN_15c8_6180 @ 15c8:6180 ==== 
 * signature: undefined __stdcall16far FUN_15c8_6180(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:6180-15c8:61eb
 */

void __stdcall16far FUN_15c8_6180(undefined4 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_1610_a3f6(0,(undefined4 *)*(undefined4 *)((int)param_1 + 10));
  FUN_1080_0d48((long *)(long *)*(undefined4 *)((int)param_1 + 10),
                (int)((ulong)*(undefined4 *)((int)param_1 + 10) >> 0x10));
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  *(undefined2 *)(iVar2 + 0x3c) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x3e) = (int)((ulong)uVar4 >> 0x10);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined1 *)(iVar2 + 0xe);
  *(undefined1 *)(iVar2 + 0xe) = 0;
  FUN_13d8_0280();
  *(undefined1 *)((int)*param_1 + 0xe) = uVar1;
  return;
}


