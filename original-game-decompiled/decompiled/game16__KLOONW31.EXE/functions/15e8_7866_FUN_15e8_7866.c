
/* ==== FUN_15e8_7866 @ 15e8:7866 ==== 
 * signature: uint __stdcall16far FUN_15e8_7866(int param_1, char param_2, char param_3)
 * body: 15e8:7866-15e8:7918;15e8:791a-15e8:7950;15e8:7952-15e8:7976;15e8:7978-15e8:7a08;15e8:7a0a-15e8:7a16
 */

uint __stdcall16far FUN_15e8_7866(int param_1,char param_2,char param_3)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  uint uVar2;
  undefined2 unaff_SS;
  int iVar3;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  char local_5;
  char local_4;
  char local_3;
  
  local_4 = '\0';
  local_3 = param_2;
  local_5 = param_2 == '\0';
  if (param_3 != '\0') {
    uVar1 = FUN_15e8_7750(&local_3,unaff_SS);
    local_4 = (char)uVar1;
    if (local_4 != '\0') {
      param_1 = param_1 + 1;
    }
  }
  if ((param_1 == 0) && (param_2 == '\0')) {
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_e));
    if (((int)local_e == 8) &&
       (((local_e._2_2_ == 0 && ((int)local_a == 2)) && (local_a._2_2_ == 0)))) {
      FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_16));
      if (((((int)local_16 == 8) && (local_16._2_2_ == 0)) && ((int)local_12 == 3)) &&
         (local_12._2_2_ == 0)) {
LAB_15e8_7947:
        FUN_15e8_9928(param_1);
        return CONCAT11(extraout_AH,local_4);
      }
      FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,&local_16));
    }
    FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,&local_e));
  }
  if (local_3 == '\0') {
    local_16 = 0;
    local_12 = 0;
  }
  else {
    local_16 = 8;
    local_12 = 3;
  }
  if (0 < param_1) goto LAB_15e8_799a;
LAB_15e8_7929:
  while( true ) {
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_e));
    if ((local_e == local_16) && (local_a == local_12)) goto LAB_15e8_7947;
    if (local_e == 0) break;
    FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,&local_e));
    uVar2 = FUN_15e8_76c8((undefined *)0x5922,(uint *)&UINT_1628_15e8);
    if (*(int *)0xbc28 != 0) goto LAB_15e8_7970;
    param_1 = param_1 + 1;
LAB_15e8_799a:
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_e));
    if ((local_e != 8) || (0x2a < local_a)) goto LAB_15e8_79df;
    if (local_a != 0) goto LAB_15e8_79d6;
    if (local_5 == '\0') {
      iVar3 = 0x24;
      goto code_r0x15e8796c;
    }
    local_16 = 8;
    local_12 = 3;
  }
  iVar3 = 0x28;
  goto code_r0x15e8796c;
LAB_15e8_79d6:
  if (local_a != 1) {
LAB_15e8_79df:
    if ((*(char *)0xbcaf == '\0') &&
       (((local_e != local_16 || (local_a != local_12)) && (param_1 != 1)))) {
      iVar3 = 5;
code_r0x15e8796c:
      uVar2 = FUN_15e8_97c4(iVar3);
LAB_15e8_7970:
      return uVar2 & 0xff00;
    }
    FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,&local_e));
  }
  goto LAB_15e8_7929;
}


