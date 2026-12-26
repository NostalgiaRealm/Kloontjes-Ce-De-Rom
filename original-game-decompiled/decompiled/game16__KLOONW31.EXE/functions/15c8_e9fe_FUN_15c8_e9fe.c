
/* ==== FUN_15c8_e9fe @ 15c8:e9fe ==== 
 * signature: long __stdcall16far FUN_15c8_e9fe(long param_1, int param_2, undefined2 param_3)
 * body: 15c8:e9fe-15c8:eb4a;15c8:eb4c-15c8:eb9a;15c8:eb9c-15c8:ebb2
 */

long __stdcall16far FUN_15c8_e9fe(long param_1,int param_2,undefined2 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 in_DX;
  undefined2 uVar8;
  undefined4 local_1e;
  long local_1a;
  int iStack_10;
  
  local_1a = -1;
  iVar4 = FUN_15c8_e3dc(param_2,param_3);
  local_1e = CONCAT22(in_DX,iVar4);
  uVar6 = param_1 + 1U & 0xfffffffe;
  uVar8 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0x16) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_2 + 0x16);
  lVar1 = *(long *)(iVar4 + 0x10);
  iStack_10 = *(int *)(iVar4 + 0x12);
  iVar4 = (int)lVar1;
  do {
    lVar3 = lVar1;
    if ((iVar4 == -1) && (iStack_10 == -1)) {
LAB_15c8_ead8:
      if (*(char *)(param_2 + 0x85) == '\0') {
        FUN_15c8_e416(param_1,CONCAT22(param_3,param_2));
      }
      else {
        FUN_15d0_0248((int)*(undefined4 *)(param_2 + 0x74),
                      (int)((ulong)*(undefined4 *)(param_2 + 0x74) >> 0x10));
        local_1e = FUN_15c8_e9fe(param_1,(int)*(undefined4 *)(param_2 + 0x74),
                                 (int)((ulong)*(undefined4 *)(param_2 + 0x74) >> 0x10));
        FUN_15d0_027e((int)*(undefined4 *)(param_2 + 0x74),
                      (int)((ulong)*(undefined4 *)(param_2 + 0x74) >> 0x10));
      }
      return local_1e;
    }
    iVar5 = FUN_15d0_00b6(CONCAT22(iStack_10,(int)lVar3),param_2,param_3);
    uVar7 = *(long *)(iVar5 + 4) + 1U & 0xfffffffe;
    lVar2 = *(long *)(iVar5 + 8);
    lVar1 = *(long *)(iVar5 + 0x10);
    iVar4 = (int)lVar1;
    if ((iVar4 == -1) && ((*(int *)(iVar5 + 0x12) == -1 && ((lVar2 - local_1e) + uVar7 == -8)))) {
      FUN_15c8_e5b0(lVar3,local_1a,param_2,param_3);
      FUN_15c8_e4b8(lVar3,param_2,param_3);
      FUN_15c8_e44c(uVar7,CONCAT22(param_3,param_2));
      local_1e = lVar2;
      goto LAB_15c8_ead8;
    }
    if (uVar6 == uVar7) {
      FUN_15c8_e5b0(lVar3,local_1a,param_2,param_3);
      FUN_15c8_e4b8(lVar3,param_2,param_3);
      return lVar2;
    }
    if (uVar6 + 8 <= uVar7) {
      *(long *)(iVar5 + 8) = *(long *)(iVar5 + 8) + uVar6 + 8;
      *(long *)(iVar5 + 4) = *(long *)(iVar5 + 4) - (uVar6 + 8);
      *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 1;
      return lVar2;
    }
    iStack_10 = (int)((ulong)lVar1 >> 0x10);
    local_1a = lVar3;
  } while( true );
}


