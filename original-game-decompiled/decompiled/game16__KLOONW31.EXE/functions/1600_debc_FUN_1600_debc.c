
/* ==== FUN_1600_debc @ 1600:debc ==== 
 * signature: undefined __stdcall16far FUN_1600_debc(undefined4 * param_1)
 * body: 1600:debc-1600:df22
 */

void __stdcall16far FUN_1600_debc(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  iVar1 = 1;
  uVar5 = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)*param_1;
  if (0 < *(int *)(iVar3 + 8)) {
    iVar4 = 0x18;
    do {
      if (*(long *)(iVar3 + iVar4 + 4) < 1) {
        if (puVar2[0x11] == 0) {
          puVar2[0x11] = 0x3ff;
        }
        puVar2[0x11] = puVar2[0x11] + 1;
        *(undefined4 *)(iVar3 + iVar4 + 4) = puVar2[0x11];
      }
      iVar4 = iVar4 + 0x18;
      iVar1 = iVar1 + 1;
      uVar5 = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
      iVar3 = (int)*(undefined4 *)*param_1;
    } while (iVar1 <= *(int *)(iVar3 + 8));
  }
  return;
}


