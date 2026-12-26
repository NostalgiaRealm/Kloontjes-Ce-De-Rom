
/* ==== FUN_10015950 @ 10015950 ==== 
 * signature: undefined4 __stdcall FUN_10015950(uint param_1, int param_2)
 * body: 10015950-10015ab5
 */

undefined4 FUN_10015950(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_retaddr;
  int *in_stack_0000240c;
  int in_stack_00002410;
  uint *in_stack_00002414;
  uint in_stack_00002418;
  uint *in_stack_0000241c;
  
  FUN_10018cd0();
  iVar1 = FUN_100161b0(in_stack_0000240c[9],in_stack_00002410,(int *)&stack0x00001208,&param_2);
  iVar1 = FUN_100134b0(in_stack_00002414,0x7fffffff,in_stack_00002418,(uint *)&stack0x00001208,1,
                       &param_2,1,iVar1,(uint *)&stack0x00000000);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if ((int)*(short *)(in_stack_0000240c[9] + 0x7c) + in_stack_00002418 == unaff_retaddr) {
    uVar3 = FUN_1000e8d0(in_stack_0000240c[0xc],*in_stack_0000240c,(int *)in_stack_0000240c[10],
                         (int)&stack0x00001208);
    iVar1 = FUN_100134b0(in_stack_00002414,0x7fffffff,unaff_retaddr,(uint *)&stack0x00001208,1,
                         &param_2,1,uVar3 & 0xffff,&param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(in_stack_0000240c[10] + 0x3c) + unaff_retaddr == param_1) {
      param_2 = 1;
      iVar1 = FUN_100134b0(in_stack_00002414,0x7fffffff,param_1,(uint *)&stack0x00001208,0,&param_2,
                           0,*(int *)(in_stack_0000240c[10] + 0x40),(uint *)&stack0x00000000);
      uVar2 = 0;
      if (iVar1 != 0) {
        *in_stack_0000241c = unaff_retaddr;
        uVar2 = 1;
      }
    }
    else {
      FUN_10004db0(1,0x6204);
      uVar2 = 0;
    }
  }
  else {
    FUN_10004db0(1,0x6203);
    uVar2 = 0;
  }
  return uVar2;
}


