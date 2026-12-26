
/* ==== FUN_100057c0 @ 100057c0 ==== 
 * signature: int __stdcall FUN_100057c0(int param_1, SIZE_T * param_2)
 * body: 100057c0-100058cb
 */

int FUN_100057c0(int param_1,SIZE_T *param_2)

{
  int *piVar1;
  code *pcVar2;
  SIZE_T SVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 local_10 [16];
  
  iVar4 = *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 0x18) == '\0') {
    return -0x7ffbffb0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return -0x7ffbffaa;
  }
  if (*(int *)(iVar4 + 0x18) == 1) {
    SVar3 = GlobalSize(*(HGLOBAL *)(iVar4 + 0x1c));
    *param_2 = SVar3;
    return 0;
  }
  if (*(int *)(iVar4 + 0x18) != 4) {
    return -0x7ffbffec;
  }
  piVar1 = *(int **)(iVar4 + 0x1c);
  puVar5 = local_10;
  uVar8 = 1;
  pcVar2 = *(code **)(*piVar1 + 0x14);
  piVar7 = (int *)0x0;
  piVar6 = piVar1;
  iVar4 = (*pcVar2)(piVar1,0,0,1);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = (*pcVar2)(piVar1,uVar8,puVar5,2,&stack0xffffffe4);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = (*pcVar2)(piVar1,piVar6,piVar7,0,0);
  if (iVar4 != 0) {
    return iVar4;
  }
  *piVar7 = (int)puVar5;
  return 0;
}


