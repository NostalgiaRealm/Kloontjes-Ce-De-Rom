
/* ==== FUN_15f8_b48c @ 15f8:b48c ==== 
 * signature: undefined __stdcall16far FUN_15f8_b48c(byte * param_1)
 * body: 15f8:b48c-15f8:b4b0;15f8:b4b2-15f8:b4c0;15f8:b4c2-15f8:b504;15f8:b506-15f8:b52a
 */

void __stdcall16far FUN_15f8_b48c(byte *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 3;
  local_6 = 0x166;
  iVar1 = 0;
  if (DAT_1620_4656 == 0x12) {
    local_4 = 4;
  }
  else if (DAT_1620_4656 == -0x2b) {
    local_4 = 2;
  }
  else if ((((DAT_1620_4656 < -0x74) || (-0x6c < DAT_1620_4656)) && (DAT_1620_4656 != 0x1d)) &&
          (DAT_1620_4656 != 1)) {
    FUN_1600_dca6((undefined2 *)CONCAT22(unaff_SS,&local_4),
                  (undefined2 *)CONCAT22(unaff_SS,&local_6),*(int *)0x4656);
    iVar1 = *(int *)0x4656;
  }
  else {
    local_4 = 1;
  }
  FUN_15f8_b41a(param_1,iVar1,CONCAT22(local_6,local_4));
  *(undefined2 *)0x4656 = 0;
  return;
}


