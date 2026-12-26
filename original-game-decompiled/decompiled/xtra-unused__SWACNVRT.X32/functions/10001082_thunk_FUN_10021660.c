
/* ==== thunk_FUN_10021660 @ 10001082 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10021660(uint param_1, uint param_2)
 * body: 10001082-10001086
 * thunk to: FUN_10021660
 */

undefined4 thunk_FUN_10021660(uint param_1,uint param_2)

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
  
  FUN_10024bc8();
  iVar1 = thunk_FUN_100225f0(in_stack_0000240c[9],in_stack_00002410,(int *)&param_2,
                             (int *)&stack0x00001208);
  iVar1 = thunk_FUN_10021b40(in_stack_00002414,0x7fffffff,in_stack_00002418,&param_2,1,
                             (int *)&stack0x00001208,1,iVar1,(uint *)&stack0x00000000);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if ((int)*(short *)(in_stack_0000240c[9] + 0x7c) + in_stack_00002418 == unaff_retaddr) {
    uVar3 = thunk_FUN_1001d7b0(in_stack_0000240c[0xc],*in_stack_0000240c,
                               (int *)in_stack_0000240c[10],(int)&param_2);
    iVar1 = thunk_FUN_10021b40(in_stack_00002414,0x7fffffff,unaff_retaddr,&param_2,1,
                               (int *)&stack0x00001208,1,uVar3 & 0xffff,&param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(in_stack_0000240c[10] + 0x3c) + unaff_retaddr == param_1) {
      param_2 = 1;
      iVar1 = thunk_FUN_10021b40(in_stack_00002414,0x7fffffff,param_1,&param_2,0,
                                 (int *)&stack0x00001208,0,*(int *)(in_stack_0000240c[10] + 0x40),
                                 (uint *)&stack0x00000000);
      uVar2 = 0;
      if (iVar1 != 0) {
        *in_stack_0000241c = unaff_retaddr;
        uVar2 = 1;
      }
    }
    else {
      thunk_FUN_1001e8c0(1,0x6204);
      uVar2 = 0;
    }
  }
  else {
    thunk_FUN_1001e8c0(1,0x6203);
    uVar2 = 0;
  }
  return uVar2;
}


