
/* ==== FUN_1300_11e4 @ 1300:11e4 ==== 
 * signature: int __stdcall16far FUN_1300_11e4(undefined2 param_1, ulong param_2, undefined2 param_3, undefined4 param_4)
 * body: 1300:11e4-1300:1210;1300:1212-1300:1230;1300:1232-1300:124b
 */

int __stdcall16far
FUN_1300_11e4(undefined2 param_1,ulong param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *unaff_CS;
  ulong uVar2;
  
  iVar1 = (int)param_2;
  if (param_2 == 0) {
    unaff_CS = (undefined2 *)0x1248;
    uVar2 = FUN_1248_0106();
    iVar1 = (int)uVar2;
    param_2 = uVar2 & 0xffff0000;
  }
  if (param_2._2_2_ == 0 && iVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(iVar1 + 0xc) & 0x7f) == 0) {
    unaff_CS = (undefined2 *)&DAT_1628_1120;
    iVar1 = FUN_1120_0cb5((int *)(iVar1 + 4),param_2._2_2_,(int)param_4,
                          (int)((ulong)param_4 >> 0x10));
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    iVar1 = GETDLGITEM(unaff_CS,param_1);
  }
  return iVar1;
}


