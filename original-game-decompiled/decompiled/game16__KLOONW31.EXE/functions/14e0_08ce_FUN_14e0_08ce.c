
/* ==== FUN_14e0_08ce @ 14e0:08ce ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_08ce(long * param_1, long * param_2)
 * body: 14e0:08ce-14e0:08ea;14e0:08ec-14e0:0900
 */

undefined4 __stdcall16far FUN_14e0_08ce(long *param_1,long *param_2)

{
  undefined2 uVar1;
  ulong uVar2;
  
  if (*param_2 == 5) {
    *param_1 = ((long *)param_2)[1];
    uVar2 = 0;
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_14e0_0000(param_2,0xbba,0x8004);
    uVar1 = (undefined2)(uVar2 >> 0x10);
    uVar2 = uVar2 & 0xffff;
  }
  return CONCAT22(uVar1,(int)uVar2);
}


