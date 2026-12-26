
/* ==== FUN_15f8_0964 @ 15f8:0964 ==== 
 * signature: undefined __stdcall16far FUN_15f8_0964(char param_1)
 * body: 15f8:0964-15f8:0a60
 */

void __stdcall16far FUN_15f8_0964(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_e [2];
  ulong local_a;
  int local_6;
  int local_4;
  
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_e),4,2);
  if ((char)uVar1 != '\0') {
    if (*(int *)0xbcc2 < 3) {
      iVar2 = FUN_1530_0886();
      local_a = (ulong)(iVar2 * 0xf);
    }
    else {
      uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_a),4,3);
      if ((char)uVar1 == '\0') {
        return;
      }
    }
    if ((long)local_a < 1) {
      local_a = 1;
    }
    local_4 = FUN_1550_00e4(local_e[0]);
    if (param_1 != '\0') {
      local_4 = FUN_1550_00e4(local_e[0]);
    }
    if (local_4 < 1) {
      local_4 = 1;
    }
    local_6 = (int)((long)local_a / (long)local_4);
    if (local_6 < 1) {
      local_6 = 1;
    }
    iVar2 = (int)((long)(local_4 * local_6) / (long)local_a);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    if (param_1 != '\0') {
      iVar2 = -iVar2;
    }
    FUN_1550_0000(local_4,CONCAT22(local_6,iVar2),CONCAT22(local_e[0],local_6 >> 0xf));
    FUN_1060_09cc((undefined4 *)0x0);
  }
  return;
}


