
/* ==== FUN_1000add0 @ 1000add0 ==== 
 * signature: int __stdcall FUN_1000add0(undefined4 param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 1000add0-1000af83
 */

int FUN_1000add0(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  HBITMAP pHVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  int *piVar7;
  code *unaff_EDI;
  short *psVar8;
  undefined4 *puVar9;
  int *piVar10;
  STGMEDIUM local_54;
  undefined4 local_48 [3];
  short local_3c [2];
  uint uStack_38;
  undefined4 auStack_34 [4];
  uint uStack_24;
  undefined2 auStack_20 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  local_54.tymed = 0;
  local_54.u.hBitmap = (HBITMAP)0x0;
  local_54.pUnkForRelease = (IUnknown *)0x0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  psVar8 = local_3c;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)psVar8 = *param_4;
    param_4 = param_4 + 1;
    psVar8 = psVar8 + 2;
  }
  auStack_34[2] = 0x30007;
  if (local_3c[0] == 2) {
    auStack_34[2] = 0x30017;
  }
  pHVar1 = *(HBITMAP *)(*param_3 + 0xc);
  iVar2 = (*(code *)pHVar1)(param_3,local_3c,&local_54);
  if (iVar2 == -0x7ffbff9c) {
    iVar5 = 0;
    puVar6 = local_48;
    puVar9 = auStack_34;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    do {
      uVar4 = 1 << ((byte)iVar5 & 0x1f);
      if (((uStack_38 & uVar4) != 0) &&
         (uStack_24 = uVar4, iVar2 = (*unaff_EDI)(param_3,auStack_34,&stack0xffffffa0), iVar2 == 0))
      goto LAB_1000ae92;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x20);
  }
  piVar7 = piStack_8;
  piVar10 = piStack_4;
  if (iVar2 == 0) {
LAB_1000ae92:
    if (((short)local_48[0] == 2) && (unaff_EBX == 0x10)) {
      uStack_1c = 0;
      uStack_18 = 1;
      uStack_14 = 0xffffffff;
      uStack_10 = 0x10;
      auStack_20[0] = 9;
      iVar2 = (*unaff_EDI)(param_3,auStack_20,&local_54);
      if (iVar2 != 0) {
        FUN_1000b580(piStack_8,piStack_4,&local_54);
      }
      iVar2 = FUN_1000a440(piStack_8,piStack_4,pHVar1,(HPALETTE)local_54.u.hBitmap,param_2);
    }
    else {
      iVar2 = FUN_1000bc00(piStack_8,piStack_4,(int *)&stack0xffffffa0,param_2);
    }
    piVar7 = piStack_8;
    piVar10 = piStack_4;
    if ((iVar2 == 0) && (iVar2 = unaff_ESI, param_3 != (int *)0x0)) {
      *param_3 = unaff_EBX;
    }
  }
  FUN_1000b580(piVar7,piVar10,&local_54);
  FUN_1000b580(piVar7,piVar10,(LPSTGMEDIUM)&stack0xffffffa0);
  return iVar2;
}


