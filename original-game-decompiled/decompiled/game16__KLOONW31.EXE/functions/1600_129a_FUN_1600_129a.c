
/* ==== FUN_1600_129a @ 1600:129a ==== 
 * signature: undefined __stdcall16far FUN_1600_129a(ulong param_1, long param_2)
 * body: 1600:129a-1600:12ce;1600:12d0-1600:1373
 */

void __stdcall16far FUN_1600_129a(ulong param_1,long param_2)

{
  long lVar1;
  undefined4 local_a;
  
  if (*(int *)0x4656 == 0) {
    if ((param_2 == -4) && (*(char *)((int)DAT_1628_2592 + 0x4a) == '\0')) {
      DAT_1628_0b1d = 1;
      DAT_1628_0b1e = param_1;
      return;
    }
    lVar1 = FUN_1600_1266(param_2);
    FUN_1610_440a((uint)((param_1 & 0x8000) != 0),param_1._2_1_,(uint)param_1 >> 8 & 0x7f,
                  (char)param_1,(uint *)&DAT_1620_787c);
    if ((*(char *)0x785a != '\0') && (*(char *)0x7859 == '\0')) {
      local_a = (undefined4 *)CONCAT22(DAT_1628_1de0,(undefined4 *)0x7864);
      if (*(char *)((int)*(undefined4 *)0x7864 + 0x6e) == '\0') {
        FUN_1610_70d8(0);
        FUN_15c0_9cd4();
        FUN_10f8_0a28((int)*local_a,(int)((ulong)*local_a >> 0x10));
        FUN_1278_1706((undefined4 *)
                      CONCAT22((int)((ulong)*local_a >> 0x10),(undefined4 *)((int)*local_a + 0x10)))
        ;
      }
    }
    if (lVar1 == -1) {
      FUN_1600_0708((uint)param_1,(uint)(param_1 >> 0x10));
    }
  }
  return;
}


