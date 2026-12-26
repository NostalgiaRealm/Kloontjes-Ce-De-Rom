
/* ==== FUN_1068_051e @ 1068:051e ==== 
 * signature: uint * __stdcall16far FUN_1068_051e(char param_1, int param_2)
 * body: 1068:051e-1068:05aa;1068:05ac-1068:05e7
 */

uint * __stdcall16far FUN_1068_051e(char param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  uint *puVar3;
  uint local_c [4];
  int local_4;
  
  piVar1 = (int *)*(undefined4 *)0xbcea;
  local_4 = ((int *)piVar1)[1];
  iVar2 = *piVar1 + param_2 * 0xe;
  local_c[0] = *(uint *)(iVar2 + 0x1a);
  if ((int)local_c[0] < 0) {
    puVar3 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,local_c),param_1,*(uint *)(iVar2 + 0x18),
                           (int *)*(undefined4 *)0xbcd2);
    if (puVar3 == (uint *)0x0) {
      return (uint *)0x0;
    }
    *(uint *)((int)*(undefined4 *)*(undefined4 *)0xbcea + param_2 * 0xe + 0x1a) = local_c[0];
  }
  else {
    piVar1 = (int *)*(undefined4 *)0xbcd2;
    puVar3 = (uint *)CONCAT22(((int *)piVar1)[1],(uint *)(*piVar1 + local_c[0] * 0xc + 0x18));
  }
  *(uint *)0xbd92 = local_c[0];
  return puVar3;
}


