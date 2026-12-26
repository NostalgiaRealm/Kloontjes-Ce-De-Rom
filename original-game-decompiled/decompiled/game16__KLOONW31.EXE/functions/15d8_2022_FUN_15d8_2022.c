
/* ==== FUN_15d8_2022 @ 15d8:2022 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_2022(uint param_1)
 * body: 15d8:2022-15d8:2067
 */

undefined2 __stdcall16far FUN_15d8_2022(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = 0;
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1628_25c2 + 4)) {
    iVar2 = param_1 * 0x114 + (int)DAT_1628_25c2;
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_15d0_fd34(1,(int *)(iVar2 + 6),uVar3);
    }
    uVar1 = 1;
    FUN_15d8_034e();
  }
  return uVar1;
}


