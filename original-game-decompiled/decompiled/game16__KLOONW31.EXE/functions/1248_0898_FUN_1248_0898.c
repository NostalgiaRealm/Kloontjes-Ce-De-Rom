
/* ==== FUN_1248_0898 @ 1248:0898 ==== 
 * signature: undefined __stdcall16far FUN_1248_0898(undefined4 param_1, undefined4 param_2)
 * body: 1248:0898-1248:08d1
 */

void __stdcall16far FUN_1248_0898(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar1 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  uVar2 = unaff_CS;
  if (*(int *)((int)DAT_1628_0f7e + 0x3e) != 2) {
    *(undefined2 *)((int)DAT_1628_0f7e + 0x3e) = 2;
    uVar2 = 0x1778;
    SETBKMODE(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
  }
  POLYPOLYGON(uVar2,param_1,param_2);
  return;
}


