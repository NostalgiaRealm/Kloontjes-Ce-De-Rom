
/* ==== FUN_1060_0864 @ 1060:0864 ==== 
 * signature: undefined2 __stdcall16far FUN_1060_0864(int param_1, int param_2)
 * body: 1060:0864-1060:088c;1060:088e-1060:089a;1060:089c-1060:08a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1060_0864(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    if ((DAT_1628_0f70 != param_2) || (_DAT_1628_2bf2 != 3)) {
      uVar1 = SELECTOBJECT(unaff_CS,param_1);
      return uVar1;
    }
    SELECTOBJECT(unaff_CS,param_1);
  }
  return 0;
}


