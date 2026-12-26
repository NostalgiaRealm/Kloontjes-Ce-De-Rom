
/* ==== FUN_1608_74ac @ 1608:74ac ==== 
 * signature: uint __stdcall16far FUN_1608_74ac(int * param_1, undefined4 param_2)
 * body: 1608:74ac-1608:7529
 */

uint __stdcall16far FUN_1608_74ac(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  uVar4 = 0;
  iVar3 = (int)param_2;
  iVar1 = *(int *)(iVar3 + 0x11e);
  if (iVar1 == 0 && *(int *)(iVar3 + 0x11c) == 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar3 + 0x118) + 0x18);
    lVar5 = (*(code *)*puVar2)();
    if (lVar5 != 0) {
      uVar4 = FUN_1608_70c6((uint)lVar5,(int)((ulong)lVar5 >> 0x10));
    }
  }
  else {
    *param_1 = *(int *)(iVar3 + 0x11c);
    ((int *)param_1)[1] = iVar1;
    *(undefined4 *)(iVar3 + 0x11c) = 0;
  }
  return uVar4;
}


