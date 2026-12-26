
/* ==== FUN_10007750 @ 10007750 ==== 
 * signature: int __stdcall FUN_10007750(int param_1)
 * body: 10007750-1000791a
 */

int FUN_10007750(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  int *unaff_EDI;
  char *pcVar6;
  char *pcStack_50;
  undefined **ppuStack_4c;
  undefined **ppuStack_48;
  undefined **ppuStack_44;
  undefined1 *puStack_40;
  int *piStack_3c;
  char *pcStack_38;
  undefined **ppuStack_34;
  undefined **ppuStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uVar5;
  
  puStack_28 = local_18;
  puStack_2c = &DAT_1001f1d0;
  ppuStack_30 = *(undefined ***)(*(int *)(param_1 + 4) + 8);
  local_14 = 0;
  ppuStack_34 = (undefined **)0x10007775;
  iVar4 = (**(code **)*ppuStack_30)();
  if (iVar4 == 0) {
    ppuStack_34 = (undefined **)&stack0xffffffe4;
    pcStack_38 = s_behavesLikeToggle_100244d4;
    puStack_40 = (undefined1 *)0x10007793;
    piStack_3c = unaff_EDI;
    (**(code **)(*unaff_EDI + 0x20))();
    puStack_40 = &stack0xffffffdc;
    ppuStack_44 = (undefined **)s_enabled_100244cc;
    ppuStack_48 = ppuStack_30;
    ppuStack_4c = (undefined **)0x100077a7;
    (**(code **)(*ppuStack_30 + 0x20))();
    ppuStack_4c = &puStack_2c;
    pcStack_50 = s_isToggled_100245f4;
    (**(code **)(*piStack_3c + 0x20))();
    pcVar6 = s_preRenderLabel_100244a8;
    (**(code **)(*ppuStack_48 + 0x20))(ppuStack_48,s_preRenderLabel_100244a8,&ppuStack_34);
    if (ppuStack_4c == ppuStack_34) {
      (**(code **)(*piStack_3c + 0x34))(piStack_3c,ppuStack_30,&pcStack_50);
      *(char *)(*(int *)(param_1 + 4) + 0x50) = '\x01' - (pcVar6 == (char *)0x0);
      if (*(char *)(*(int *)(param_1 + 4) + 0x50) == '\0') {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x52) = 0;
      }
      iVar1 = *(int *)(param_1 + 4);
      if (*(char *)(iVar1 + 0x51) == '\0') {
        cVar3 = FUN_10008c20((uint)*(byte *)(iVar1 + 0x52));
        uVar5 = CONCAT31(extraout_var_00,cVar3);
      }
      else {
        cVar3 = FUN_10008bc0((uint)*(byte *)(iVar1 + 0x52));
        uVar5 = CONCAT31(extraout_var,cVar3);
      }
      *(undefined4 *)(iVar1 + 0x1c) = uVar5;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x38);
      (**(code **)(*piVar2 + 0xc))(piVar2);
    }
    else if (ppuStack_48 == ppuStack_34) {
      (**(code **)(*piStack_3c + 0x34))(piStack_3c,ppuStack_30,&pcStack_50);
      *(char *)(*(int *)(param_1 + 4) + 0x51) = '\x01' - (pcVar6 == (char *)0x0);
      iVar1 = *(int *)(param_1 + 4);
      if (*(char *)(iVar1 + 0x51) == '\0') {
        cVar3 = FUN_10008c20((uint)*(byte *)(iVar1 + 0x52));
        uVar5 = CONCAT31(extraout_var_02,cVar3);
      }
      else {
        cVar3 = FUN_10008bc0((uint)*(byte *)(iVar1 + 0x52));
        uVar5 = CONCAT31(extraout_var_01,cVar3);
      }
      *(undefined4 *)(iVar1 + 0x1c) = uVar5;
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x38);
      (**(code **)(*piVar2 + 0xc))(piVar2);
    }
    else if (ppuStack_44 == ppuStack_34) {
      (**(code **)(*piStack_3c + 0x34))(piStack_3c,ppuStack_30,&pcStack_50);
      if (*(char *)(*(int *)(param_1 + 4) + 0x50) == '\x01') {
        *(char *)(*(int *)(param_1 + 4) + 0x52) = '\x01' - (pcStack_50 == (char *)0x0);
        iVar1 = *(int *)(param_1 + 4);
        if (*(char *)(iVar1 + 0x51) == '\0') {
          cVar3 = FUN_10008c20((uint)*(byte *)(iVar1 + 0x52));
          uVar5 = CONCAT31(extraout_var_04,cVar3);
        }
        else {
          cVar3 = FUN_10008bc0((uint)*(byte *)(iVar1 + 0x52));
          uVar5 = CONCAT31(extraout_var_03,cVar3);
        }
        *(undefined4 *)(iVar1 + 0x1c) = uVar5;
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x38);
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
    else {
      iVar4 = -0x7ffbf82b;
    }
    (**(code **)(*piStack_3c + 8))(piStack_3c);
  }
  return iVar4;
}


