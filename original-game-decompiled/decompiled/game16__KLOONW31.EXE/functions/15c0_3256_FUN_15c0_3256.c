
/* ==== FUN_15c0_3256 @ 15c0:3256 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3256(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:3256-15c0:32f0;15c0:32f2-15c0:3311
 */

void __stdcall16far FUN_15c0_3256(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_2e;
  undefined1 local_2a [38];
  undefined2 local_4;
  
  local_4 = *(undefined2 *)((int)param_1 + 0xe);
  cVar1 = FUN_15c0_24e4((undefined4 *)CONCAT22(param_2,param_1),
                        CONCAT22(local_4,*(undefined2 *)(param_1 + 3)),
                        (undefined1 *)CONCAT22(unaff_SS,local_2a));
  if (cVar1 != '\0') {
    bVar2 = FUN_1050_1830(4,*(ulong *)((int)param_1[3] + 0x20));
    if (bVar2) {
      local_2e = (undefined4 *)CONCAT22(DAT_1628_1bd2,(undefined4 *)0x4660);
      FUN_1030_058e(*(undefined4 *)0x4660);
      uVar3 = FUN_1030_07c8();
      if (((char)uVar3 != '\0') && (*(char *)((int)DAT_1628_2592 + 0x7db) != '\0')) {
        FUN_15c0_3160(0,(undefined4 *)*local_2e);
        if (*(char *)((int)*local_2e + 0x5f34) != '\0') {
          FUN_1110_08c8((int)*local_2e,(int)((ulong)*local_2e >> 0x10));
        }
        FUN_1038_0120();
      }
    }
    else {
      FUN_15c0_3160(0,(undefined4 *)*(undefined4 *)0x4660);
    }
    FUN_1168_0876((int)local_2a,unaff_SS);
  }
  return;
}


