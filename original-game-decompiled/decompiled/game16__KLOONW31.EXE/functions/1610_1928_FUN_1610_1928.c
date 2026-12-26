
/* ==== FUN_1610_1928 @ 1610:1928 ==== 
 * signature: undefined __stdcall16far FUN_1610_1928(int param_1, int param_2, undefined4 param_3)
 * body: 1610:1928-1610:19de;1610:19e0-1610:1a00;1610:1a02-1610:1a06
 */

void __stdcall16far FUN_1610_1928(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_18;
  int local_16;
  undefined4 local_14;
  uint local_10;
  long local_e;
  long local_a;
  undefined4 local_6;
  
  local_10 = 6;
  local_14 = (long *)CONCAT22(param_3._2_2_,(long *)((int)param_3 + 0x1040));
  do {
    local_e = *local_14;
    if (local_e != 0) {
      if (*(char *)((int)param_3 + 0x5f2b) == '\0') {
        piVar1 = (int *)*(undefined2 *)((int)param_3 + 8);
        iVar2 = *(int *)((int)param_3 + 10);
      }
      else {
        piVar1 = (int *)*(undefined2 *)((int)param_3 + 0xc);
        iVar2 = *(int *)((int)param_3 + 0xe);
      }
      local_6 = (int *)CONCAT22(iVar2,piVar1);
      local_a = FUN_1610_eff7((uint)local_e,(int)((ulong)local_e >> 0x10),piVar1,iVar2);
      if ((((-1 < local_a) && (local_a != 0)) && (local_6 = (int *)0x0, -1 < local_a)) &&
         ((0xffff < local_a || ((int)local_a != 0)))) {
        do {
          FUN_1610_f2c4((int *)CONCAT22(unaff_SS,&local_18),(uint)local_6,
                        (int)((ulong)local_6 >> 0x10),(uint)local_e,(int)((ulong)local_e >> 0x10),
                        (int *)(int *)*(undefined4 *)((int)param_3 + 8),
                        (int)((ulong)*(undefined4 *)((int)param_3 + 8) >> 0x10));
          if ((local_18 == param_1) && (local_16 == param_2)) {
            FUN_15d0_d2ac('\0',local_10,param_3);
            break;
          }
          local_6 = (int *)((long)local_6 + 1);
        } while ((long)local_6 < local_a);
      }
    }
    local_14 = (long *)CONCAT22(local_14._2_2_,(long *)local_14 + 6);
    local_10 = local_10 + 1;
    if (0x7d < (int)local_10) {
      return;
    }
  } while( true );
}


