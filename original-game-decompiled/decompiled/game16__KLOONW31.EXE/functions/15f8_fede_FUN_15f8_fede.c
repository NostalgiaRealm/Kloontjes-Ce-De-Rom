
/* ==== FUN_15f8_fede @ 15f8:fede ==== 
 * signature: undefined2 __cdecl16far FUN_15f8_fede(void)
 * body: 15f8:fede-15f8:ff46;15f8:ff48-15f8:ff7a
 */

undefined2 __cdecl16far FUN_15f8_fede(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  byte local_110;
  char local_10f [261];
  undefined2 local_a [2];
  undefined4 local_6;
  
  if ((DAT_1628_26b4 != (undefined4 *)0x0) && (DAT_1628_26b8 != -1)) {
    local_6 = DAT_1628_26b8 + -1;
    uVar5 = FUN_12d8_020a(DAT_1628_26b4);
    iVar2 = (int)((ulong)uVar5 >> 0x10);
    if ((local_6._2_2_ < iVar2) || ((local_6._2_2_ <= iVar2 && ((uint)local_6 < (uint)uVar5)))) {
      FUN_1180_0c08((char *)CONCAT22(unaff_SS,&local_110),local_6,(undefined4 *)DAT_1628_26b4,
                    (int)((ulong)DAT_1628_26b4 >> 0x10));
      if (local_110 == 0xff) {
        pcVar4 = local_10f;
        uVar3 = 0xffff;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar1 = pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar1 != '\0');
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)local_110;
      }
      iVar2 = FUN_1168_00c4((long)(int)(uVar3 + 2),(undefined4 *)CONCAT22(unaff_SS,local_a),
                            (undefined2 *)CONCAT22(unaff_SS,&local_110));
      if (iVar2 == 0) {
        return local_a[0];
      }
    }
  }
  return 0;
}


