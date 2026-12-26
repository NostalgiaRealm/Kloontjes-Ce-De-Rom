
/* ==== FUN_15c0_2c74 @ 15c0:2c74 ==== 
 * signature: undefined __stdcall16far FUN_15c0_2c74(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:2c74-15c0:2ce1
 */

void __stdcall16far FUN_15c0_2c74(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_2a [38];
  undefined2 local_4;
  
  uVar1 = *(undefined2 *)(param_1 + 3);
  local_4 = *(undefined2 *)((int)param_1 + 0xe);
  cVar2 = FUN_15c0_24e4((undefined4 *)CONCAT22(param_2,param_1),CONCAT22(local_4,uVar1),
                        (undefined1 *)CONCAT22(unaff_SS,local_2a));
  if (cVar2 != '\0') {
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (*(char *)((int)DAT_1628_2592 + 0x810) == '\0') {
      *(undefined1 *)((int)DAT_1628_2592 + 0x810) = 1;
      FUN_15c0_28f4(CONCAT22(local_4,uVar1),*(undefined4 *)0x4660,
                    (undefined4 *)CONCAT22(param_2,param_1));
      *(undefined1 *)((int)DAT_1628_2592 + 0x810) = 0;
    }
    FUN_1168_0876((int)local_2a,unaff_SS);
  }
  return;
}


