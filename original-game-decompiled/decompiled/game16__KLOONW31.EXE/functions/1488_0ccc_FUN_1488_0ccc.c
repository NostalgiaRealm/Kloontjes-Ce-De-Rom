
/* ==== FUN_1488_0ccc @ 1488:0ccc ==== 
 * signature: undefined __stdcall16far FUN_1488_0ccc(undefined2 * param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 1488:0ccc-1488:0d3e;1488:0d40-1488:0d75
 */

void __stdcall16far FUN_1488_0ccc(undefined2 *param_1,uint param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  long *plVar2;
  undefined2 unaff_SS;
  long local_26 [6];
  long local_e;
  long *local_8;
  long local_6;
  
  iVar1 = FUN_15d0_2928((uint)param_1,param_2);
  if ((char)iVar1 == '\0') {
    local_e = *(long *)(param_3 + 4);
    if (0 < local_e) {
      FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_26),0xd,CONCAT22(param_4,param_3));
      plVar2 = local_26;
      local_8 = plVar2;
      while( true ) {
        local_6 = *plVar2;
        if (local_6 == 0) break;
        iVar1 = FUN_1488_0de0(local_e,local_6,param_1,param_2);
        *(int *)0x4656 = iVar1;
        plVar2 = plVar2 + 1;
      }
      iVar1 = FUN_1488_0de0(local_e,0x5448554d,param_1,param_2);
      *(int *)0x4656 = iVar1;
      iVar1 = FUN_15c8_f020(local_e,(undefined2 *)CONCAT22(param_2,param_1));
      *(int *)0x4656 = iVar1;
    }
  }
  return;
}


