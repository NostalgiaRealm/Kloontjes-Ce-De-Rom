
/* ==== FUN_100087a0 @ 100087a0 ==== 
 * signature: undefined4 __stdcall FUN_100087a0(int param_1)
 * body: 100087a0-10008814
 */

undefined4 FUN_100087a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 local_c [3];
  
  piVar1 = (int *)FUN_10008b70(param_1);
  if (piVar1 != (int *)0x0) {
    local_c[0] = 0;
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_c);
    while (iVar2 == 0) {
      local_c[0] = unaff_ESI;
      FUN_10008820(param_1,&stack0xfffffff0);
      iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,unaff_ESI,&stack0xffffffec);
    }
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return 0;
}


