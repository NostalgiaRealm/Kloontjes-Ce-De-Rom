
/* ==== FUN_100058e0 @ 100058e0 ==== 
 * signature: int __stdcall FUN_100058e0(int param_1, int * param_2)
 * body: 100058e0-10005a4d
 */

int FUN_100058e0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *unaff_EBP;
  int iVar3;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char *pcStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char *apcStack_48 [2];
  int *piVar4;
  undefined1 *apuStack_38 [3];
  undefined2 local_1c;
  undefined2 local_1a;
  undefined1 local_18 [4];
  char *local_14;
  char *local_10;
  char *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = s_btned_100244a0;
  local_10 = s_Custom_Button____1002448c;
  local_c = s_Control_10024484;
  local_8 = 1;
  local_4 = 0x3e;
  local_1c = 0x6e;
  local_1a = 0x6f;
  apuStack_38[2] = (undefined1 *)0x10005924;
  DAT_1002464c = FUN_10001760();
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    apuStack_38[2] = local_18;
    apuStack_38[1] = &DAT_1001f270;
    apuStack_38[0] = &DAT_1001f610;
    apcStack_48[1] = (char *)0x1000594d;
    piVar4 = param_2;
    iVar1 = (**(code **)(*param_2 + 0x1c))();
    if (iVar1 != 0) {
      return iVar1;
    }
    uStack_4c = *(undefined4 *)(&stack0xffffffd8 + iVar3);
    apcStack_48[1] = s_symbolString_10024474;
    apcStack_48[0] = (char *)0x0;
    uStack_50 = 9;
    pcStack_58 = (char *)0x1000596f;
    piStack_54 = unaff_EBP;
    iVar1 = (**(code **)(*unaff_EBP + 0x18))();
    piStack_68 = piVar4;
    if (iVar1 != 0) {
      return iVar1;
    }
    uStack_60 = *(undefined4 *)((int)apuStack_38 + iVar3);
    pcStack_58 = s_displayNameString_10024460;
    uStack_5c = 0;
    uStack_64 = 9;
    iVar1 = (**(code **)(*piStack_68 + 0x18))();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*piStack_54 + 0x18))
                      (piStack_54,9,*(undefined4 *)((int)apcStack_48 + iVar3),0,
                       s_displayCategoryString_10024448);
    if (iVar1 != 0) break;
    iVar1 = (**(code **)(*piStack_68 + 0x18))
                      (piStack_68,3,(int)&pcStack_58 + iVar3,0,s_actorType_1002443c);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*piStack_54 + 0x18))
                      (piStack_54,8,(int)&piStack_68 + iVar3,4,s_assetCaps_10024430);
    if (iVar1 != 0) {
      return iVar1;
    }
    apuStack_38[0] = *(undefined1 **)((int)&local_1c + iVar2);
    apuStack_38[2] = (undefined1 *)0x0;
    apuStack_38[1] = (undefined1 *)0x1;
    iVar3 = iVar3 + 4;
    apcStack_48[1] = (char *)0x10005a19;
    FUN_10008c60(*(int **)(*(int *)(param_1 + 4) + 8));
    apuStack_38[0] = *(undefined1 **)(local_18 + iVar2 + -2);
    apuStack_38[2] = (undefined1 *)0x0;
    apuStack_38[1] = (undefined1 *)0x0;
    apcStack_48[1] = (char *)0x10005a36;
    FUN_10008c60(*(int **)(*(int *)(param_1 + 4) + 8));
    iVar2 = iVar2 + 2;
    if (3 < iVar3) {
      return 0;
    }
  }
  return iVar1;
}


