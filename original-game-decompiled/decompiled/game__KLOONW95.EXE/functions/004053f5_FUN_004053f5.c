
/* ==== FUN_004053f5 @ 004053f5 ==== 
 * signature: undefined __stdcall FUN_004053f5(int * param_1)
 * body: 004053f5-0040548e
 */

void FUN_004053f5(int *param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_1;
  piVar3 = DAT_0052e698;
  if (*(int *)(iVar1 + 0x18) != -1) {
    piVar3 = *(int **)(iVar1 + 0x1c);
  }
  if (piVar3 != (int *)0x0) {
    local_14 = *(undefined4 *)(iVar1 + 0x3c);
    local_10 = *(undefined4 *)(iVar1 + 0x40);
    local_c = *(undefined4 *)(iVar1 + 0x34);
    local_8 = *(undefined4 *)(iVar1 + 0x38);
    FUN_004dd934((short *)&local_c,-(short)((uint)local_c >> 0x10),-(short)local_c);
    uVar2 = FUN_004dc388((ushort *)&local_14);
    *(bool *)(*piVar3 + 0x5f30) = (char)uVar2 == '\0';
    iVar1 = *piVar3;
    *(undefined4 *)(iVar1 + 0x510e) = local_c;
    *(undefined4 *)(iVar1 + 0x5112) = local_8;
    iVar1 = *piVar3;
    *(undefined4 *)(iVar1 + 0x5116) = local_14;
    *(undefined4 *)(iVar1 + 0x511a) = local_10;
  }
  return;
}


