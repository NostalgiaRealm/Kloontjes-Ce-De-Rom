
/* ==== FUN_15d0_284c @ 15d0:284c ==== 
 * signature: uint __cdecl16far FUN_15d0_284c(void)
 * body: 15d0:284c-15d0:290e
 */

uint __cdecl16far FUN_15d0_284c(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  undefined2 local_c;
  long local_a;
  undefined4 local_6;
  
  uVar3 = 0;
  local_a = FUN_10c8_06ee((undefined4 *)DAT_1628_255c);
  if ((-1 < local_a) && (local_a != 0)) {
    if ((DAT_1628_01e8 == -1) &&
       (iVar2 = (int)((ulong)local_a >> 0x10) - (uint)((int)local_a == 0),
       local_6 = CONCAT22(iVar2,(int)local_a + -1), -1 < iVar2)) {
      local_c = 0;
      do {
        if (DAT_1628_01e8 != -1) break;
        FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_14),
                      (undefined4 *)CONCAT22(unaff_SS,&local_18),
                      (long *)CONCAT22(unaff_SS,&local_10),(int)local_6,
                      (int)((ulong)local_6 >> 0x10),DAT_1628_255c);
        uVar1 = FUN_15d0_09ec(local_10,local_14);
        if ((char)uVar1 != '\0') {
          DAT_1628_01e8 = local_6;
        }
        local_6 = local_6 + -1;
      } while (-1 < local_6);
    }
    if (DAT_1628_01e8 != -1) {
      FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_14),
                    (undefined4 *)CONCAT22(unaff_SS,&local_18),(long *)CONCAT22(unaff_SS,&local_10),
                    (int)DAT_1628_01e8,(int)((ulong)DAT_1628_01e8 >> 0x10),DAT_1628_255c);
      uVar3 = FUN_15d0_236a('\0',local_10,(int)local_14,(int)((ulong)local_14 >> 0x10));
    }
  }
  return uVar3;
}


