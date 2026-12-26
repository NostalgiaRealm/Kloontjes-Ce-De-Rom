
/* ==== FUN_1610_174c @ 1610:174c ==== 
 * signature: undefined2 __stdcall16far FUN_1610_174c(undefined4 * param_1, long param_2, undefined4 * param_3)
 * body: 1610:174c-1610:1800;1610:1802-1610:182f
 */

undefined2 __stdcall16far FUN_1610_174c(undefined4 *param_1,long param_2,undefined4 *param_3)

{
  uint *puVar1;
  long *plVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long *plVar5;
  long lVar6;
  undefined1 local_b;
  uint local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar3 = 0;
  plVar5 = (long *)0x0;
  local_b = 0;
  *param_1 = 0xffffffff;
  puVar1 = FUN_14c0_049c(&local_a,param_3);
  plVar2 = (long *)FUN_1010_01b6(*(undefined4 *)puVar1);
  local_6 = (long *)CONCAT22(iVar3,plVar2);
  if (((iVar3 != 0 || plVar2 != (long *)0x0) &&
      (plVar5 = (long *)FUN_15c0_f3a8(0xb,plVar2,iVar3), plVar5 != (long *)0x0)) &&
     (lVar6 = FUN_1068_03d0(plVar5), lVar6 != 0)) {
    local_6 = (long *)0x0;
    uVar4 = (undefined2)((ulong)*plVar5 >> 0x10);
    iVar3 = (int)*plVar5;
    if ((-1 < *(int *)(iVar3 + 10)) && ((0 < *(int *)(iVar3 + 10) || (*(int *)(iVar3 + 8) != 0)))) {
      plVar2 = (long *)(iVar3 + 0x14);
      do {
        local_8 = uVar4;
        if (*plVar2 == param_2) {
          *param_1 = *(undefined4 *)((int)(long *)local_6 * 0x2c + (int)*plVar5 + 0x18);
          local_b = 1;
          break;
        }
        plVar2 = plVar2 + 0xb;
        local_6 = (long *)((long)local_6 + 1);
      } while ((long)local_6 < *(long *)((int)*plVar5 + 8));
    }
  }
  FUN_1058_0774(plVar5);
  return CONCAT11(extraout_AH,local_b);
}


