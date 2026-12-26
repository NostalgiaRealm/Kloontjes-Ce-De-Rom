
/* ==== FUN_0046eb82 @ 0046eb82 ==== 
 * signature: undefined4 __stdcall FUN_0046eb82(char * param_1)
 * body: 0046eb82-0046ec70
 */

uint FUN_0046eb82(char *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined2 local_8;
  short local_6;
  
  bVar1 = false;
  if (*param_1 == '\0') {
    FUN_00470e33((byte *)&local_18);
    if ((local_18 != 8) || (bVar1 = true, local_14 != 2)) {
      bVar1 = false;
    }
    if (!bVar1) {
      FUN_00470e8b(&local_18);
    }
  }
  FUN_00470e33((byte *)&local_10);
  if ((local_10 == 8) && (0x2a < local_c)) {
    uVar2 = FUN_0046e40b('\x01',(ushort)local_c,&local_8,&local_6,0);
    if ((char)uVar2 != '\0') {
      FUN_00470e33((byte *)&local_20);
      FUN_00470e8b(&local_20);
      iVar3 = FUN_0046e685((ushort)local_c);
      if (((char)iVar3 == '\0') &&
         (((local_20 != 8 || (0x2a < local_1c)) ||
          ((*(int *)((short)local_1c * 0xc + 0x14 + *DAT_005346dc) != 2 && (local_1c != 2)))))) {
        if (bVar1) {
          *param_1 = '\x01';
        }
        uVar2 = FUN_00470f5e((ushort)local_c);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar4 = FUN_00470e8b(&local_10);
      goto joined_r0x0046ec5c;
    }
  }
  uVar4 = FUN_00470e8b(&local_10);
joined_r0x0046ec5c:
  if (bVar1) {
    uVar4 = FUN_00470e8b(&local_18);
  }
  return uVar4 & 0xffffff00;
}


