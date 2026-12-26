
/* ==== FUN_10d0_0204 @ 10d0:0204 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0204(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10d0:0204-10d0:0283
 */

void __stdcall16far
FUN_10d0_0204(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int iVar4;
  int local_2c [17];
  undefined4 local_a;
  undefined2 local_4;
  
  iVar2 = 6;
  pcVar1 = (char *)(param_1 + 0x1038);
  local_4 = (undefined2)param_2;
  do {
    local_a = param_4;
    iVar4 = (int)((ulong)param_3 >> 0x10);
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    FUN_1168_0a08((int *)&local_a,unaff_SS,(int *)CONCAT22(unaff_SS,local_2c),
                  CONCAT22((undefined2)param_2,param_1),CONCAT22((int)param_3,uVar3),iVar4,iVar2);
    if ((((local_a._2_2_ == 0) && (*pcVar1 == '\x10')) && (*(int *)(pcVar1 + 4) == (int)param_4)) &&
       (*(int *)(pcVar1 + 6) == param_4._2_2_)) {
      FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_2c),CONCAT22((undefined2)param_2,param_1),
                    CONCAT22((int)param_3,uVar3),iVar4,iVar2);
    }
    pcVar1 = pcVar1 + 0x18;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x7e);
  return;
}


