
/* ==== FUN_1600_e16c @ 1600:e16c ==== 
 * signature: int __stdcall16far FUN_1600_e16c(char param_1, undefined4 * param_2)
 * body: 1600:e16c-1600:e2ce;1600:e2d0-1600:e338
 */

int __stdcall16far FUN_1600_e16c(char param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_10;
  int local_e;
  char local_b;
  int local_a;
  int local_8;
  int local_6;
  uint uStack_4;
  
  local_a = 0;
  local_b = '\0';
  uVar4 = FUN_1608_623c(0,0,param_2);
  if ((int)uVar4 != 4) goto LAB_1600_e2aa;
  if ((int)((ulong)uVar4 >> 0x10) != 0) goto LAB_1600_e2aa;
  local_b = '\x01';
  uVar4 = FUN_1608_623c(2,0,param_2);
  local_8 = (int)uVar4;
  if (local_8 == 0) goto LAB_1600_e2aa;
  local_10 = *(int *)((int)*(undefined4 *)*param_2 + 8);
  uVar4 = FUN_1608_623c(4,0,param_2);
  local_e = (int)uVar4;
  iVar3 = local_8;
  do {
    if (*(char *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 * 0x18 + 0x10) != '\0') {
      iVar2 = *(int *)((int)*(undefined4 *)*param_2 + iVar3 * 0x18 + 8) * 0x168 + *DAT_1628_0bea;
      uVar1 = ((int *)DAT_1628_0bea)[1];
      _local_6 = CONCAT22(uVar1,iVar2 + -0x154);
      if ((*(char *)(iVar2 + 0x12) != '\0') && (*(long *)(iVar2 + -0x148) == 0)) {
        iVar2 = FUN_1180_021c((long *)(iVar2 + -0x13a),uVar1);
        if (((char)iVar2 == '\0') ||
           ((*(int *)(local_6 + 0x22) != 0 || (*(long *)(local_6 + 0x14a) != -1)))) {
          local_a = FUN_1220_0ca2(0,param_1,*(long *)(local_6 + 0x14a),param_2,0x400,iVar3);
          if (local_b != '\0') {
            if (local_a == 0x1f6) {
              FUN_1608_62b0((long)iVar3,2,0,param_2);
              FUN_1608_62b0((long)local_e,4,0,param_2);
              return 0x1f6;
            }
            FUN_1608_62b0(0,2,0,param_2);
            FUN_1608_62b0(0,4,0,param_2);
          }
          if (local_a == 0x59) {
            FUN_1600_e0e0(iVar3,DAT_1628_2592);
          }
          if (((local_a != 0) && (local_a != -0x2b)) && (local_a != 0x59)) {
            return local_a;
          }
        }
      }
    }
    iVar2 = FUN_1190_0000((int *)CONCAT22(unaff_SS,&local_e),iVar3,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar3 = iVar3 + 1;
    local_a = 0;
    while (local_10 < iVar3) {
      if (local_e < 1) {
        return local_a;
      }
LAB_1600_e2aa:
      local_e = 0;
      iVar3 = 1;
      local_10 = *(int *)((int)*(undefined4 *)*param_2 + 8);
    }
  } while( true );
}


