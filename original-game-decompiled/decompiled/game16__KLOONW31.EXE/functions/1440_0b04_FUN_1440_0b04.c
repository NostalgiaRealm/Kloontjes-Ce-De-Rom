
/* ==== FUN_1440_0b04 @ 1440:0b04 ==== 
 * signature: undefined2 __stdcall16far FUN_1440_0b04(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 1440:0b04-1440:0b54;1440:0b56-1440:0b6a;1440:0b6c-1440:0bb4
 */

undefined2 __stdcall16far FUN_1440_0b04(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = 0;
  iVar2 = 0;
  if ((param_1 != (undefined4 *)0x0) || (param_2 != 0)) {
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    iVar2 = *(int *)(iVar1 + 0x36);
    iVar1 = *(int *)(iVar1 + 0x38);
  }
  if (iVar1 == 0 && iVar2 == 0) {
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    iVar2 = *(int *)((int)param_3 + 0x2a);
    iVar1 = *(int *)((int)param_3 + 0x2c);
  }
  if (iVar1 == 0 && iVar2 == 0) {
    return 0;
  }
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    FUN_1008_6efc();
  }
  uVar3 = FUN_1008_6fec();
  return uVar3;
}


