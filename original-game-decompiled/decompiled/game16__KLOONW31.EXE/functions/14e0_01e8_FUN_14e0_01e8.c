
/* ==== FUN_14e0_01e8 @ 14e0:01e8 ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_01e8(int * param_1, long * param_2, undefined2 param_3)
 * body: 14e0:01e8-14e0:022e;14e0:0230-14e0:026d
 */

undefined4 __stdcall16far FUN_14e0_01e8(int *param_1,long *param_2,undefined2 param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*param_2 == 1) {
    if (param_2[1] == 0) {
      param_1[0] = 0;
      param_1[1] = 0;
    }
    else {
      pcVar3 = (char *)**(undefined2 **)(param_2 + 1);
      uVar2 = 0xffff;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar1 = pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
      *param_1 = ~uVar2 - 1;
      ((int *)param_1)[1] = 0;
    }
    local_4 = 0;
    local_6 = 0;
  }
  else {
    param_1[0] = 0;
    param_1[1] = 0;
    uVar4 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0x7dc,0x8004);
    local_4 = (undefined2)((ulong)uVar4 >> 0x10);
    local_6 = (undefined2)uVar4;
  }
  return CONCAT22(local_4,local_6);
}


