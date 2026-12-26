
/* ==== FUN_15d0_0d96 @ 15d0:0d96 ==== 
 * signature: uint __stdcall16far FUN_15d0_0d96(undefined4 param_1, undefined4 param_2)
 * body: 15d0:0d96-15d0:0dd8;15d0:0dda-15d0:0efc
 */

uint __stdcall16far FUN_15d0_0d96(undefined4 param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  uint uVar4;
  undefined2 uVar5;
  int unaff_SS;
  long local_12a;
  int local_126;
  int local_12;
  int local_10;
  long local_e;
  long local_a;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(char *)((int)param_2 + 0x82) == '\0') {
    local_6 = param_2;
    FUN_15d0_0248((int)param_2,uVar5);
    param_2 = local_6;
  }
  local_6._2_2_ = (undefined2)((ulong)param_2 >> 0x10);
  local_6._0_2_ = (int)param_2;
  if (*(long *)((int)local_6 + 0xe) == 0) {
    if (*(long *)((int)local_6 + 0x74) == 0) {
      *(undefined4 *)((int)local_6 + 0xe) = param_1;
      local_6 = param_2;
      uVar4 = FUN_11c0_0164(param_1);
      lVar3 = local_6;
      param_2 = local_6;
      if (uVar4 != 0) goto LAB_15d0_0ed7;
    }
    else {
      *(undefined4 *)((int)local_6 + 0xe) =
           *(undefined4 *)((int)*(undefined4 *)((int)local_6 + 0x74) + 0xe);
    }
    local_6._2_2_ = (undefined2)((ulong)param_2 >> 0x10);
    local_6._0_2_ = (int)param_2;
    puVar1 = (undefined4 *)((int)local_6 + 0xe);
    local_6 = param_2;
    FUN_1608_7346((long *)CONCAT22(unaff_SS,&local_12a),(long *)*puVar1);
    *(bool *)((int)local_6 + 0xa4) = local_126 == 4;
    param_2 = local_6;
  }
  local_6._2_2_ = (undefined2)((ulong)param_2 >> 0x10);
  local_6._0_2_ = (int)param_2;
  puVar1 = (undefined4 *)((int)local_6 + 0xe);
  puVar2 = (undefined4 *)((int)local_6 + 0x78);
  local_6 = param_2;
  uVar4 = FUN_15d0_0128((int *)CONCAT22(unaff_SS,&local_12),
                        (undefined2 *)CONCAT22(unaff_SS,&local_a),(undefined2 *)&local_e,unaff_SS,
                        *puVar2,*puVar1);
  lVar3 = local_6;
  if (uVar4 == 0) {
    if (*(long *)((int)local_6 + 8) == 0) {
      *(long *)((int)local_6 + 8) = local_a;
    }
    *(bool *)((int)local_6 + 0x84) = local_10 != 0 || local_12 != 0;
    if (*(char *)((int)local_6 + 0x82) == '\0') {
      if (((*(long *)((int)local_6 + 0x74) == 0) ||
          ((*(long *)((int)local_6 + 8) != 0x4647444d && (*(long *)((int)local_6 + 8) != 0x46474443)
           ))) && ((local_6 == 0 ||
                   ((*(long *)((int)local_6 + 8) != 0x4647444d &&
                    (*(long *)((int)local_6 + 8) != 0x46474443)))))) {
        uVar4 = FUN_15c8_de10(local_a,local_6);
        lVar3 = local_6;
      }
      else {
        uVar4 = FUN_15c8_c9c0(local_e,local_a,(int)local_6,local_6._2_2_);
        lVar3 = local_6;
      }
    }
  }
LAB_15d0_0ed7:
  local_6._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
  local_6._0_2_ = (int)lVar3;
  *(undefined1 *)((int)local_6 + 0x83) = 1;
  *(uint *)((int)local_6 + 0x80) = uVar4;
  if (*(char *)((int)local_6 + 0x82) == '\0') {
    FUN_15d0_027e((int)local_6,local_6._2_2_);
    local_6 = lVar3;
  }
  return uVar4;
}


