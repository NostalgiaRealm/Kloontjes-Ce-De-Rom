
/* ==== FUN_1528_0186 @ 1528:0186 ==== 
 * signature: undefined __stdcall16far FUN_1528_0186(int param_1, int param_2, long * param_3, undefined2 param_4)
 * body: 1528:0186-1528:01c4;1528:01c6-1528:01f9
 */

void __stdcall16far FUN_1528_0186(int param_1,int param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  int in_DX;
  undefined1 local_3;
  
  iVar1 = FUN_1010_01b6(*param_3);
  if ((in_DX != 0 || iVar1 != 0) && (param_2 == 0)) {
    if (param_1 == 0x21b) {
      local_3 = 1;
    }
    else if (param_1 == 0x234) {
      local_3 = 0;
    }
    else if (param_1 == 0x235) {
      local_3 = 2;
    }
    else {
      if (param_1 != 0x236) {
        return;
      }
      local_3 = 3;
    }
    *(undefined1 *)(iVar1 + 0x1b) = local_3;
    FUN_15f8_9dea(8,*param_3);
  }
  return;
}


