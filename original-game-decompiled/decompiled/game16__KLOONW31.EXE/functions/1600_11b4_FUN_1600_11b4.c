
/* ==== FUN_1600_11b4 @ 1600:11b4 ==== 
 * signature: undefined4 __stdcall16far FUN_1600_11b4(ulong param_1, undefined2 param_2, byte * param_3)
 * body: 1600:11b4-1600:1264
 */

undefined4 __stdcall16far FUN_1600_11b4(ulong param_1,undefined2 param_2,byte *param_3)

{
  char cVar1;
  uint uVar2;
  uint unaff_SS;
  undefined4 uVar3;
  undefined4 local_126;
  long local_122;
  int local_11e;
  undefined1 local_a [4];
  undefined2 local_6;
  undefined2 uStack_4;
  
  FUN_1608_3b32(0x20104,param_3,&local_122,unaff_SS);
  local_6 = 0;
  uStack_4 = 0;
  uVar3 = 0;
  local_126 = (undefined2 *)CONCAT22(DAT_1628_1de0,(undefined2 *)0x4656);
  if (*(int *)0x4656 == 0) {
    *(undefined2 *)0x4656 = 0;
    if (local_11e != 4) {
      cVar1 = FUN_1600_11a4(local_a,unaff_SS,(long *)CONCAT22(unaff_SS,&local_122));
      if (cVar1 == '\0') {
        return CONCAT22(uStack_4,local_6);
      }
    }
    uVar2 = FUN_12d8_0000(&local_122,unaff_SS,0x1d);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_12d8_0000(&local_122,unaff_SS,0xf);
      uVar3 = CONCAT22(uStack_4,local_6);
      if ((char)uVar2 == '\0') {
        *local_126 = 0x1b;
      }
      else {
        uVar3 = FUN_1600_0682(param_1,0,(long *)CONCAT22(unaff_SS,&local_122));
      }
    }
    else {
      uVar3 = FUN_1600_102c((int)param_1,(int)(param_1 >> 0x10),&local_122,unaff_SS);
    }
  }
  return uVar3;
}


