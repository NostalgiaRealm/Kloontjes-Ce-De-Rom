
/* ==== FUN_1450_0fac @ 1450:0fac ==== 
 * signature: undefined1 __stdcall16far FUN_1450_0fac(undefined4 * param_1, int param_2, uint * param_3)
 * body: 1450:0fac-1450:1028
 */

undefined1 __stdcall16far FUN_1450_0fac(undefined4 *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  int local_6;
  undefined1 local_3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  puVar2 = (uint *)param_3;
  local_6 = param_2;
  local_3 = 0;
  local_10 = *param_3;
  local_e = puVar2[2];
  local_c = puVar2[4];
  local_a = puVar2[6];
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    uVar1 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_10));
    if ((char)uVar1 == '\0') {
      if (((*(byte *)((int)*param_1 + 1) & 0x40) == 0) &&
         ((*(byte *)((int)param_1[4] + *(int *)(param_1 + 6) * 0x14 + 0x552b) & 0x80) == 0)) {
        FUN_1038_0bee((uint *)CONCAT22(unaff_SS,&local_10));
      }
      local_3 = 1;
    }
  }
  return local_3;
}


