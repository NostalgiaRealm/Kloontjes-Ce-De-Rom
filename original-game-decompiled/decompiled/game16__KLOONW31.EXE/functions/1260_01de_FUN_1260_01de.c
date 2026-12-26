
/* ==== FUN_1260_01de @ 1260:01de ==== 
 * signature: undefined2 __stdcall16far FUN_1260_01de(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1260:01de-1260:020a;1260:020c-1260:02a1
 */

undefined2 __stdcall16far FUN_1260_01de(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_6;
  
  if ((param_4 == 0 && param_3 == 0) || (*(int *)(param_3 + 0x6c) != 2)) {
    uVar2 = *(undefined2 *)&DAT_1628_2bf6;
  }
  else {
    uVar2 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_3 + 0x82) + 0x10);
  }
  uVar5 = unaff_CS;
  if (*(int *)&DAT_1628_0282 == 0) {
    uVar5 = 0x1778;
    ENABLEWINDOW(unaff_CS,param_2);
  }
  if (param_4 != 0 || param_3 != 0) {
    if (param_1 == 0) {
      iVar4 = *(int *)(param_3 + 0x90);
      local_6 = *(int *)(param_3 + 0x92);
    }
    else {
      local_6 = param_4;
      iVar4 = param_3;
    }
    if (local_6 != 0 || iVar4 != 0) {
      do {
        iVar3 = ISWINDOWVISIBLE(uVar5,*(undefined2 *)
                                       ((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x82) + 0x10));
        if (iVar3 != 0) {
          ENABLEWINDOW(0x1778,param_2);
        }
        uVar5 = 0x1778;
        if (*(int *)&DAT_1628_0282 != 0) {
          return uVar2;
        }
        piVar1 = (int *)(iVar4 + 0x90);
        local_6 = *(int *)(iVar4 + 0x92);
        iVar4 = *piVar1;
      } while (local_6 != 0 || *piVar1 != 0);
    }
  }
  return uVar2;
}


