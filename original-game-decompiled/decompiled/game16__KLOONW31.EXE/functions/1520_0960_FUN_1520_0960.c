
/* ==== FUN_1520_0960 @ 1520:0960 ==== 
 * signature: undefined __stdcall16far FUN_1520_0960(int param_1, int param_2, long * param_3)
 * body: 1520:0960-1520:0998;1520:099a-1520:099e;1520:09a0-1520:09bb
 */

void __stdcall16far FUN_1520_0960(int param_1,int param_2,long *param_3)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_3);
  if ((in_DX != 0 || iVar1 != 0) && (param_2 == 0)) {
    if (param_1 == 0x22d) {
      uVar2 = 1;
    }
    else if (param_1 == 0x22e) {
      uVar2 = 2;
    }
    else {
      if (param_1 != 0x22f) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined2 *)(iVar1 + 0x34) = uVar2;
    FUN_15f8_9dea(8,*param_3);
  }
  return;
}


