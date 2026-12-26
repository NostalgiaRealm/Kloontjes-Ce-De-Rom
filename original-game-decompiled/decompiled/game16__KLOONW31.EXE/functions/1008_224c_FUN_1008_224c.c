
/* ==== FUN_1008_224c @ 1008:224c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_224c(undefined1 * param_1, undefined2 param_2, int param_3)
 * body: 1008:224c-1008:22a0;1008:22a2-1008:22b9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_224c(undefined1 *param_1,undefined2 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1628_29f2 = 0x42;
  DAT_1628_29ee = param_1;
  DAT_1628_29f0 = param_2;
  _DAT_1628_29e8 = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1628_29ec = param_3;
  uVar2 = FUN_1008_4738();
  puVar1 = _DAT_1628_29e8;
  DAT_1628_29ec = DAT_1628_29ec + -1;
  if (DAT_1628_29ec < 0) {
    FUN_1008_4c2e(0,(int *)&DAT_1628_29e8);
  }
  else {
    _DAT_1628_29e8 = (undefined1 *)CONCAT22(_DAT_1628_29ea,DAT_1628_29e8 + 1);
    *puVar1 = 0;
  }
  return uVar2;
}


