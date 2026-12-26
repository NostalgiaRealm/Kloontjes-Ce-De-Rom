
/* ==== FUN_15c0_d268 @ 15c0:d268 ==== 
 * signature: undefined4 __stdcall16far FUN_15c0_d268(long * param_1, long param_2)
 * body: 15c0:d268-15c0:d296;15c0:d298-15c0:d2ae;15c0:d2b0-15c0:d2e3;15c0:d2f0-15c0:d2f4;15c0:d2f6-15c0:d2fa;15c0:d2fc-15c0:d300;15c0:d302-15c0:d306;15c0:d308-15c0:d3a4
 */

undefined4 __stdcall16far FUN_15c0_d268(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  undefined2 in_DX;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint local_1c [4];
  int local_14;
  undefined2 uStack_12;
  uint *local_10;
  undefined2 uVar5;
  undefined2 local_8;
  undefined2 uStack_6;
  
  uStack_6 = 0;
  local_14 = FUN_1010_0052(param_2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  if (*param_1 != 0x23f) {
    local_8 = 0xbbb;
    goto LAB_15c0_d393;
  }
  if ((int)plVar3[1] != 0x249 || *(int *)((int)plVar3 + 6) != 0) {
    local_8 = 0xbbc;
    goto LAB_15c0_d393;
  }
  plVar1 = (long *)plVar3[2];
  local_10 = (uint *)0x0;
  uVar5 = 0;
  if (*(int *)((int)plVar3 + 0xe) != 0) goto switchD_15c0_d2df_default;
  uStack_12 = in_DX;
  switch((int)plVar3[3]) {
  case 0:
    iVar2 = 5;
    break;
  case 1:
    iVar2 = 3;
    break;
  case 2:
    iVar2 = 1;
    break;
  case 3:
    iVar2 = 2;
    break;
  case 4:
    local_8 = 2000;
    goto LAB_15c0_d393;
  case 5:
    uVar4 = FUN_15c0_d1ea((uint *)CONCAT22(unaff_SS,local_1c),(undefined2 *)(undefined2 *)plVar3[4],
                          (uint)((ulong)plVar3[4] >> 0x10));
    if ((char)uVar4 != '\0') {
      iVar2 = 4;
      local_10 = local_1c;
      uVar5 = unaff_SS;
      break;
    }
  default:
    goto switchD_15c0_d2df_default;
  }
  if (plVar1 == (long *)0x0) {
switchD_15c0_d2df_default:
    local_8 = 1;
  }
  else {
    if ((plVar1 != (long *)0x0) &&
       (FUN_1490_0838(local_10,uVar5,iVar2,*(undefined4 *)0xab10,'\0',4,plVar1,param_2),
       *(int *)0x4656 == 0)) {
      *(byte *)(local_14 + 0xd) = *(byte *)(local_14 + 0xd) | 8;
      FUN_1220_0596(0x2004,param_2);
      FUN_15d0_8fba((uint)param_2,(int)((ulong)param_2 >> 0x10));
      local_8 = 0;
      goto LAB_15c0_d39b;
    }
    local_8 = 2;
  }
LAB_15c0_d393:
  uStack_6 = 0x8004;
LAB_15c0_d39b:
  return CONCAT22(uStack_6,local_8);
}


