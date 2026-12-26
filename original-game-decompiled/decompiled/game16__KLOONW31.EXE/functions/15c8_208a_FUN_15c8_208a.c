
/* ==== FUN_15c8_208a @ 15c8:208a ==== 
 * signature: undefined __stdcall16far FUN_15c8_208a(long * param_1, undefined2 param_2)
 * body: 15c8:208a-15c8:20e8
 */

void __stdcall16far FUN_15c8_208a(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  long local_6;
  
  if (*param_1 != 0) {
    local_6 = 0;
    iVar1 = FUN_11b8_218a(0,&local_6,unaff_SS,1,(uint *)*param_1);
    if (iVar1 == 0) {
      FUN_1058_0774((long *)*param_1);
      *param_1 = local_6;
      return;
    }
    *(int *)0x4656 = iVar1;
  }
  return;
}


