
/* ==== FUN_15e8_7750 @ 15e8:7750 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_7750(char * param_1, undefined2 param_2)
 * body: 15e8:7750-15e8:7842;15e8:7844-15e8:7865
 */

undefined2 __stdcall16far FUN_15e8_7750(char *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  long local_20;
  undefined4 local_1c;
  long local_18;
  long local_14;
  long local_10;
  long local_c;
  uint local_8;
  undefined2 local_6;
  char local_3;
  
  local_3 = '\0';
  if (*param_1 == '\0') {
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_18));
    if ((local_18 == 8) && (local_14 == 2)) {
      local_3 = '\x01';
    }
    else {
      local_3 = '\0';
    }
    if (local_3 == '\0') {
      FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_18));
    }
  }
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_10));
  if ((local_10 == 8) && (0x2a < local_c)) {
    uVar1 = FUN_15e8_6e78(0,(uint *)CONCAT22(unaff_SS,&local_8),
                          (undefined2 *)CONCAT22(unaff_SS,&local_6),(uint)local_c,'\x01');
    if ((char)uVar1 != '\0') {
      FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_20));
      FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_20));
      uVar2 = FUN_15e8_7168((uint)local_c);
      if (((char)uVar2 == '\0') &&
         (((local_20 != 8 || (0x2a < local_1c)) ||
          ((*(int *)((int)local_1c * 10 + (int)*(undefined4 *)*(undefined4 *)0xba1c + 0x14) != 2 &&
           (((int)local_1c != 2 || (local_1c._2_2_ != 0)))))))) {
        if (local_3 != '\0') {
          *param_1 = '\x01';
        }
        FUN_15e8_99be((uint)local_c);
        return CONCAT11(extraout_AH,1);
      }
    }
  }
  uVar1 = FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_10));
  if (local_3 != '\0') {
    uVar1 = FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_18));
  }
  return uVar1 & 0xff00;
}


