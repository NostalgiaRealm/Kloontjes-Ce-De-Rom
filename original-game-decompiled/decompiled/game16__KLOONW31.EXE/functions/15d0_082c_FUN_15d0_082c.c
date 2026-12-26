
/* ==== FUN_15d0_082c @ 15d0:082c ==== 
 * signature: long * __stdcall16far FUN_15d0_082c(long param_1, long param_2)
 * body: 15d0:082c-15d0:08ac;15d0:08ae-15d0:0918;15d0:091a-15d0:0960;15d0:0962-15d0:09eb
 */

long * __stdcall16far FUN_15d0_082c(long param_1,long param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 *puVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  uint local_14;
  int iStack_10;
  
  iVar6 = (int)param_2;
  iVar7 = (int)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar6,iVar7);
  uVar3 = extraout_DX;
  local_14 = FUN_15d0_05ea(4,param_1,iVar6,iVar7);
  plVar5 = (long *)0x0;
  if ((local_14 == 0) &&
     ((puVar2 = (undefined4 *)FUN_15d0_00b6(param_1,iVar6,iVar7), puVar2[2] != -1 ||
      ((plVar5 = (long *)0x0, param_2 != 0 &&
       ((*(long *)(iVar6 + 8) == 0x4647444d ||
        (plVar5 = (long *)0x0, *(long *)(iVar6 + 8) == 0x46474443)))))))) {
    if (*(long *)(iVar6 + 0xe) == 0) {
      local_14 = 0xca;
      plVar5 = (long *)0x0;
    }
    else {
      if ((puVar2[4] == 0) || (*(long *)puVar2[4] == 0)) {
        *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) | 0x80;
        puVar4 = (undefined2 *)FUN_15d0_0472((uint)*puVar2,(int)((ulong)*puVar2 >> 0x10));
        puVar1 = (undefined2 *)puVar4;
        plVar5 = (long *)(*(code *)*puVar1)();
        if (plVar5 == (long *)0x0) {
          local_14 = DAT_1628_11b2;
          if (DAT_1628_11b2 == 0) {
            local_14 = 0xd1;
          }
          goto LAB_15d0_09b8;
        }
        puVar1 = (undefined2 *)puVar4 + 6;
        local_14 = (*(code *)*puVar1)();
        if (local_14 != 0) goto LAB_15d0_09b8;
      }
      else {
        local_14 = 0;
        if ((*(byte *)(puVar2 + 3) & 0x20) != 0) {
          local_14 = FUN_15d0_2128('\x01',(undefined4 *)CONCAT22(uVar3,puVar2),param_1,iVar6,iVar7);
        }
        plVar5 = (long *)CONCAT22(*(undefined2 *)((int)puVar2 + 0x12),*(long **)(puVar2 + 4));
        puVar2[4] = 0;
        *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) & 0xbf;
      }
      iStack_10 = (int)((ulong)plVar5 >> 0x10);
      if ((*(byte *)(puVar2 + 3) & 2) != 0) {
        FUN_11c8_0042((int)(long *)plVar5,iStack_10);
      }
      FUN_15d0_1d06(puVar2[1] + 8,iVar6,iVar7);
    }
  }
LAB_15d0_09b8:
  if (local_14 != 0) {
    FUN_1058_0774(plVar5);
    plVar5 = (long *)0x0;
  }
  *(uint *)(iVar6 + 0x80) = local_14;
  FUN_15d0_027e(iVar6,iVar7);
  return plVar5;
}


