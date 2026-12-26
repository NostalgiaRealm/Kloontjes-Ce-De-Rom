
/* ==== FUN_1520_0a0a @ 1520:0a0a ==== 
 * signature: undefined __stdcall16far FUN_1520_0a0a(int param_1, int param_2, long * param_3)
 * body: 1520:0a0a-1520:0a4a;1520:0a4c-1520:0a50;1520:0a52-1520:0a56;1520:0a58-1520:0a73
 */

void __stdcall16far FUN_1520_0a0a(int param_1,int param_2,long *param_3)

{
  int iVar1;
  int in_DX;
  undefined2 local_4;
  
  iVar1 = FUN_1010_01b6(*param_3);
  if (in_DX != 0 || iVar1 != 0) {
    if (param_2 == 0) {
      if (param_1 == 0x1f) {
        local_4 = 4;
      }
      else if (param_1 == 0x187) {
        local_4 = 1;
      }
      else if (param_1 == 0x230) {
        local_4 = 3;
      }
      else if (param_1 == 0x231) {
        local_4 = 2;
      }
    }
    *(undefined2 *)(iVar1 + 0x18) = local_4;
    FUN_15f8_9dea(8,*param_3);
  }
  return;
}


