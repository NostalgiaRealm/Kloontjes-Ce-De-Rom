
/* ==== FUN_1448_1eb2 @ 1448:1eb2 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_1eb2(undefined4 param_1, long param_2, long param_3)
 * body: 1448:1eb2-1448:1f7a;1448:1f7c-1448:1fb6
 */

undefined4 __stdcall16far FUN_1448_1eb2(undefined4 param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int extraout_DX_00;
  int iVar6;
  undefined1 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  long lVar9;
  long local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  long local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_8;
  undefined4 *local_6;
  int iStack_4;
  
  FUN_13d8_021c(param_3);
  uVar5 = extraout_DX;
  uVar1 = FUN_15c8_0474(param_3);
  if ((char)uVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_1450_35f4();
    _local_6 = (undefined4 *)CONCAT22(uVar5,puVar3);
    uVar8 = FUN_1450_2992((int)param_3,(int)((ulong)param_3 >> 0x10),param_2);
    local_8 = (int)((ulong)uVar8 >> 0x10);
    iVar2 = (int)uVar8;
    if (local_8 == 0 && iVar2 == 0) goto LAB_1448_1f9a;
    lVar9 = FUN_1450_28a6((undefined4 *)CONCAT22(unaff_SS,&local_12),
                          (undefined4 *)CONCAT22(unaff_SS,&local_e),param_2,(undefined4 *)_local_6,
                          (int)((ulong)_local_6 >> 0x10));
    local_8 = (int)((ulong)lVar9 >> 0x10);
    iVar2 = (int)lVar9;
    if (local_8 != 0 || iVar2 != 0) goto LAB_1448_1f9a;
    uVar7 = 0xf;
    local_22 = param_2;
    local_1e = local_e;
    local_1a = param_1;
    uVar8 = FUN_1450_26fe(param_2,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10));
    if ((int)((ulong)uVar8 >> 0x10) != 0 || (int)uVar8 != 0) {
      uVar7 = 0xe;
    }
    FUN_13e0_0808(0,(long *)0x0,0,&local_22,CONCAT22(0x11,unaff_SS),param_3,uVar7);
    if (local_16 != 0) {
      iVar6 = extraout_DX_00;
      iVar4 = FUN_1010_0052(param_3);
      _local_6 = (undefined4 *)CONCAT22(iVar6,local_6);
      if (iVar6 != 0 || iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x24) = local_12;
      }
      goto LAB_1448_1f9a;
    }
    FUN_13d8_021c(param_3);
  }
  iVar2 = 2;
  local_8 = -0x7ffc;
LAB_1448_1f9a:
  if (local_8 == 0 && iVar2 == 0) {
    FUN_1220_0596(5,param_3);
  }
  return CONCAT22(local_8,iVar2);
}


