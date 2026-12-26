
/* ==== FUN_1220_0328 @ 1220:0328 ==== 
 * signature: undefined2 __stdcall16far FUN_1220_0328(undefined2 * param_1, undefined2 * param_2, int param_3)
 * body: 1220:0328-1220:03da;1220:03dc-1220:03e0;1220:03e2-1220:03e9
 */

undefined2 __stdcall16far FUN_1220_0328(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  
  if ((param_3 == 0) || (DAT_1628_00cc == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = GETPROP(unaff_CS,DAT_1628_00cc,0);
    unaff_CS = 0x1778;
  }
  if (((uVar2 & 1) == 0) && ((DAT_1628_1144 == 0 || (DAT_1628_1146 != param_3)))) {
    uVar3 = 0;
    lVar4 = 0;
    if (DAT_1628_113c != 0) {
      uVar3 = DAT_1628_2c4a;
      lVar4 = CONCAT22(DAT_1628_1140,DAT_1628_113e);
    }
  }
  else {
    lVar4 = GETWINDOWLONG(unaff_CS,0x1e);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)lVar4 + 0x82);
      uVar3 = *(undefined2 *)((int)uVar1 + 0x12);
    }
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = (int)lVar4;
    ((undefined2 *)param_2)[1] = (int)((ulong)lVar4 >> 0x10);
  }
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = uVar3;
  }
  if (lVar4 != 0) {
    return 1;
  }
  return 0;
}


