
/* ==== FUN_14e0_009e @ 14e0:009e ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_009e(long * param_1, long * param_2)
 * body: 14e0:009e-14e0:00ba;14e0:00bc-14e0:00d1
 */

undefined4 __stdcall16far FUN_14e0_009e(long *param_1,long *param_2)

{
  undefined2 uVar1;
  ulong uVar2;
  
  if (*param_2 == 8) {
    *param_1 = (long)(int)((long *)param_2)[1];
    uVar2 = 0;
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_14e0_0000(param_2,0x7da,0x8004);
    uVar1 = (undefined2)(uVar2 >> 0x10);
    uVar2 = uVar2 & 0xffff;
  }
  return CONCAT22(uVar1,(int)uVar2);
}


