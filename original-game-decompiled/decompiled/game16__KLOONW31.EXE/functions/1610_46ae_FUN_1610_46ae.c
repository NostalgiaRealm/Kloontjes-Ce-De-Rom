
/* ==== FUN_1610_46ae @ 1610:46ae ==== 
 * signature: uint __stdcall16far FUN_1610_46ae(undefined4 * param_1, undefined2 param_2, ulong param_3)
 * body: 1610:46ae-1610:475a;1610:475c-1610:4762
 */

uint __stdcall16far FUN_1610_46ae(undefined4 *param_1,undefined2 param_2,ulong param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int in_DX;
  long lVar5;
  
  *(undefined2 *)((int)param_1 + 0x9e) = 2;
  *(ulong *)((int)param_1 + 0x8e) = param_3;
  cVar2 = FUN_1610_42e6(param_3);
  if (cVar2 != '\0') {
    *(undefined2 *)((int)param_1 + 0x9e) = 0;
    *(undefined2 *)((int)param_1 + 0x8a) = 0x784e;
    *(uint **)(param_1 + 0x23) = (uint *)&UINT_1628_1620;
    *(ulong *)0x787c = param_3;
    *(undefined4 *)((int)param_1 + 0x9a) = 0;
    *(undefined4 *)((int)*(undefined4 *)((int)param_1 + 0x8a) + 0x32) = 0;
    return 1;
  }
  iVar3 = FUN_1010_0052(param_3);
  *(int *)((int)param_1 + 0x9a) = iVar3;
  *(int *)(param_1 + 0x27) = in_DX;
  uVar4 = 0;
  if (in_DX != 0 || *(int *)((int)param_1 + 0x9a) != 0) {
    puVar1 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)((int)param_1 + 0x9a) + 0x18);
    lVar5 = FUN_1450_2b36((undefined4 *)CONCAT22(param_2,param_1),(undefined4 *)puVar1,
                          (int)((ulong)puVar1 >> 0x10));
    uVar4 = (uint)lVar5;
    if (lVar5 == 0) {
      *(undefined2 *)((int)param_1 + 0x9e) = 1;
      return 1;
    }
  }
  return uVar4 & 0xff00;
}


