
/* ==== FUN_1198_075a @ 1198:075a ==== 
 * signature: undefined __stdcall16far FUN_1198_075a(uint * param_1, undefined2 param_2)
 * body: 1198:075a-1198:07ea
 */

void __stdcall16far FUN_1198_075a(uint *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_4;
  
  if (*(long *)param_1 != 0) {
    iVar1 = *(int *)((int)**(undefined4 **)param_1 + 8);
    if (0 < iVar1) {
      local_4 = iVar1 * 0x18;
      do {
        FUN_1180_0c86((long *)((int)**(undefined4 **)param_1 + local_4 + -4),
                      (int)((ulong)**(undefined4 **)param_1 >> 0x10));
        FUN_1600_de92((int *)param_1,param_2);
        FUN_10c8_0122((long)(iVar1 + -1),(undefined4 *)*(undefined4 **)param_1,
                      (int)((ulong)*(undefined4 **)param_1 >> 0x10));
        FUN_1600_de68(param_1,param_2);
        iVar1 = iVar1 + -1;
        local_4 = local_4 + -0x18;
      } while (0x17 < local_4);
    }
    FUN_1058_0774(*(long **)param_1);
    param_1[0] = 0;
    param_1[1] = 0;
  }
  return;
}


