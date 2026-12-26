
/* ==== FUN_13b0_013c @ 13b0:013c ==== 
 * signature: undefined __stdcall16far FUN_13b0_013c(char param_1, int * param_2)
 * body: 13b0:013c-13b0:0198
 */

void __stdcall16far FUN_13b0_013c(char param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  FUN_15c0_4948((uint *)CONCAT22(unaff_SS,&local_a),param_2);
  uVar2 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar1 = (int)*(undefined4 *)param_2;
  *(undefined4 *)(iVar1 + 0x2c) = local_a;
  *(undefined4 *)(iVar1 + 0x30) = uStack_6;
  if ((uint)*(byte *)((int)*(undefined4 *)param_2 + 0x46) != (int)param_1) {
    *(char *)((int)*(undefined4 *)param_2 + 0x46) = param_1;
    iVar1 = FUN_1280_0288((undefined4 *)(int *)param_2,(int)((ulong)param_2 >> 0x10));
    FUN_15c0_46a0('\x01',(char)iVar1,param_2);
  }
  return;
}


