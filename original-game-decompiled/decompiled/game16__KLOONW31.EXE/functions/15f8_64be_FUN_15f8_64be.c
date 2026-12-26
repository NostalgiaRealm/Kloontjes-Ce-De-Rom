
/* ==== FUN_15f8_64be @ 15f8:64be ==== 
 * signature: undefined __cdecl16far FUN_15f8_64be(void)
 * body: 15f8:64be-15f8:6541
 */

void __cdecl16far FUN_15f8_64be(void)

{
  char cVar1;
  undefined2 unaff_SS;
  byte local_12 [4];
  long local_e;
  uint local_a [2];
  long local_6;
  
  cVar1 = FUN_15f8_4606(0x43,FUN_1520_065e,(uint *)CONCAT22(unaff_SS,local_a));
  if (cVar1 != '\0') {
    local_6 = FUN_1520_064a((undefined4 *)CONCAT22(unaff_SS,local_a));
    if (local_6 == 0) {
      FUN_14f0_010a();
      return;
    }
    local_12[0] = 6;
    local_12[1] = 0;
    local_12[2] = 0;
    local_12[3] = 0;
    local_e = local_6;
    FUN_1068_033c(local_12,unaff_SS);
    FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,local_12));
  }
  return;
}


