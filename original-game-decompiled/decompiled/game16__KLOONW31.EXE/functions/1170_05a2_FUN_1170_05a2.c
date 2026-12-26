
/* ==== FUN_1170_05a2 @ 1170:05a2 ==== 
 * signature: undefined __stdcall16far FUN_1170_05a2(undefined2 * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1170:05a2-1170:05c0;1170:05c2-1170:05e9
 */

void __stdcall16far
FUN_1170_05a2(undefined2 *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  uint uVar1;
  byte *pbVar2;
  
  if (*(byte *)CONCAT22(param_4,param_3) == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = param_3;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*(byte *)CONCAT22(param_4,param_3);
  }
  FUN_1120_0a98((long)(int)(uVar1 + 1),(undefined2 *)CONCAT22(param_2,param_1),
                (undefined2 *)CONCAT22(param_4,param_3));
  *(undefined1 *)((int)param_1 + uVar1 + 1) = 0;
  return;
}


