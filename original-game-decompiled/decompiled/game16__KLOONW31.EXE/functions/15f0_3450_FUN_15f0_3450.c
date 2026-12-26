
/* ==== FUN_15f0_3450 @ 15f0:3450 ==== 
 * signature: undefined __stdcall16far FUN_15f0_3450(int * param_1)
 * body: 15f0:3450-15f0:3472;15f0:3474-15f0:34ca;15f0:34cc-15f0:350c
 */

void __stdcall16far FUN_15f0_3450(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_2a [4];
  uint local_1a [4];
  uint local_12 [4];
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
  uVar3 = FUN_15f0_379a((uint *)CONCAT22(unaff_SS,local_12),&local_a,unaff_SS);
  if ((char)uVar3 == '\0') {
    FUN_14f0_010a();
    return;
  }
  FUN_15f0_32d4((uint *)CONCAT22(unaff_SS,local_1a),param_1);
  FUN_14c0_03aa(local_2a,unaff_SS,(int *)local_12,unaff_SS,(int *)CONCAT22(unaff_SS,local_1a));
  FUN_15f0_3084((long *)CONCAT22(unaff_SS,&local_a),(long *)CONCAT22(unaff_SS,local_2a));
  FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_a));
  return;
}


