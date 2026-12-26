
/* ==== FUN_14f0_0ade @ 14f0:0ade ==== 
 * signature: undefined __stdcall16far FUN_14f0_0ade(long param_1, undefined2 * param_2, int param_3)
 * body: 14f0:0ade-14f0:0b18;14f0:0b1a-14f0:0b61
 */

void __stdcall16far FUN_14f0_0ade(long param_1,undefined2 *param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  byte local_10c;
  char local_10b [261];
  long local_6;
  
  FUN_14f0_0386((char *)CONCAT22(unaff_SS,&local_10c),param_3,(undefined4 *)*(undefined4 *)0xbcce);
  if (local_10c == 0xff) {
    pcVar3 = local_10b;
    uVar2 = 0xffff;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)local_10c;
  }
  local_6 = (long)(int)uVar2;
  if ((param_1._2_2_ <= (int)uVar2 >> 0xf) &&
     ((param_1._2_2_ < (int)uVar2 >> 0xf || ((uint)param_1 <= uVar2)))) {
    local_6 = param_1 + -1;
  }
  FUN_1120_0a98(local_6,param_2,(undefined2 *)CONCAT22(unaff_SS,local_10b));
  *(undefined1 *)((int)local_6 + (int)(undefined2 *)param_2) = 0;
  return;
}


