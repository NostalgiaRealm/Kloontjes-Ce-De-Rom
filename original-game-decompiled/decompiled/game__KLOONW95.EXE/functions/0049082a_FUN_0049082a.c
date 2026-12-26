
/* ==== FUN_0049082a @ 0049082a ==== 
 * signature: uint __stdcall FUN_0049082a(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 0049082a-00490847
 */

uint FUN_0049082a(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (param_2 != 0) {
    uVar1 = FUN_00473825((short)param_2 + -1,param_3,param_4);
  }
  return uVar1;
}


