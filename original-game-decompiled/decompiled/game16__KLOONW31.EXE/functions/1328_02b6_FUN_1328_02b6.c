
/* ==== FUN_1328_02b6 @ 1328:02b6 ==== 
 * signature: undefined __stdcall16far FUN_1328_02b6(int param_1, ulong param_2, undefined4 param_3)
 * body: 1328:02b6-1328:0380
 */

void __stdcall16far FUN_1328_02b6(int param_1,ulong param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 local_e;
  undefined4 local_8;
  
  if ((((param_2._2_2_ == 0) && (param_2 != 0x7fff)) && ((param_2 & 0x8000) == 0)) &&
     ((-1 < (int)param_2 && ((int)param_2 < 0x20)))) {
    iVar1 = (int)param_2 * 0xe;
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    puVar2 = (undefined4 *)((int)param_3 + 2);
    local_8 = (undefined4 *)CONCAT22(uVar3,puVar2);
    *puVar2 = *(undefined4 *)(iVar1 + -0xbee);
    local_e = (long *)CONCAT22(DAT_1628_1e00,(long *)(iVar1 + -0xbea));
    if (*(long *)(iVar1 + -0xbea) != 0) {
      if (param_1 != 0) {
        FUN_1340_3500(0x100);
      }
      *local_8 = *(undefined4 *)(iVar1 + -0xbf2);
      FUN_1328_0a22((undefined4 *)(undefined4 *)*local_e,(int)((ulong)*local_e >> 0x10));
    }
    FUN_1328_003a((int)param_2);
  }
  return;
}


