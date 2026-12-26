
/* ==== FUN_10009cd0 @ 10009cd0 ==== 
 * signature: undefined __cdecl FUN_10009cd0(int param_1)
 * body: 10009cd0-10009e42
 */

void __cdecl FUN_10009cd0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  HGLOBAL *ppvVar4;
  HGLOBAL local_80;
  HPALETTE local_7c;
  HGLOBAL local_78;
  HPALETTE local_74;
  HGLOBAL local_70;
  HPALETTE local_6c;
  HGLOBAL local_68;
  HPALETTE local_64;
  HGLOBAL local_60;
  HPALETTE local_5c;
  HGLOBAL local_58;
  HPALETTE local_54;
  HGLOBAL local_50;
  HPALETTE local_4c;
  HGLOBAL local_48;
  HPALETTE local_44;
  HGLOBAL local_40;
  HPALETTE local_3c;
  HGLOBAL local_38;
  HPALETTE local_34;
  HGLOBAL local_30;
  HPALETTE local_2c;
  HGLOBAL local_28;
  HPALETTE local_24;
  HGLOBAL local_20;
  HPALETTE local_1c;
  HGLOBAL local_18;
  HPALETTE local_14;
  HGLOBAL local_10;
  HPALETTE local_c;
  HGLOBAL local_8;
  HPALETTE local_4;
  
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 300);
    ppvVar4 = &local_40;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppvVar4 = (HGLOBAL)*puVar2;
      puVar2 = puVar2 + 1;
      ppvVar4 = ppvVar4 + 1;
    }
    ppvVar4 = &local_80;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppvVar4 = (HGLOBAL)*puVar3;
      puVar3 = puVar3 + 1;
      ppvVar4 = ppvVar4 + 1;
    }
    local_80 = FUN_10009690(local_40);
    local_7c = FUN_100095f0(local_3c);
    local_78 = FUN_10009690(local_38);
    local_74 = FUN_100095f0(local_34);
    local_70 = FUN_10009690(local_30);
    local_6c = FUN_100095f0(local_2c);
    local_68 = FUN_10009690(local_28);
    local_64 = FUN_100095f0(local_24);
    local_60 = FUN_10009690(local_20);
    local_5c = FUN_100095f0(local_1c);
    local_58 = FUN_10009690(local_18);
    local_54 = FUN_100095f0(local_14);
    local_50 = FUN_10009690(local_10);
    local_4c = FUN_100095f0(local_c);
    local_48 = FUN_10009690(local_8);
    local_44 = FUN_100095f0(local_4);
    ppvVar4 = &local_80;
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1c);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *ppvVar4;
      ppvVar4 = ppvVar4 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


