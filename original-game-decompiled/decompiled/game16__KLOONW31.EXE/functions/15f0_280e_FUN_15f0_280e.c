
/* ==== FUN_15f0_280e @ 15f0:280e ==== 
 * signature: undefined __stdcall16far FUN_15f0_280e(int * param_1)
 * body: 15f0:280e-15f0:2830;15f0:2832-15f0:2888;15f0:288a-15f0:28ca
 */

void __stdcall16far FUN_15f0_280e(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint local_2a [8];
  uint local_1a [8];
  long local_a;
  undefined4 local_6;
  
  if (*(int *)0xbcc2 != 2) {
    FUN_14f0_013c();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (0x10 - *piVar1);
  local_a = *(long *)(iVar2 + 8);
  local_6 = *(undefined4 *)(iVar2 + 0xc);
  uVar3 = FUN_15f0_303a((uint *)CONCAT22(unaff_SS,local_2a),&local_a,unaff_SS);
  if ((char)uVar3 == '\0') {
    FUN_14f0_010a();
    return;
  }
  FUN_15f0_257e((uint *)CONCAT22(unaff_SS,local_1a),param_1);
  FUN_14c0_016c((long *)local_1a,unaff_SS,(int *)local_2a,unaff_SS,
                (int *)CONCAT22(unaff_SS,local_1a));
  FUN_15f0_3084((long *)CONCAT22(unaff_SS,&local_a),(undefined4 *)CONCAT22(unaff_SS,local_1a));
  FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_a));
  return;
}


