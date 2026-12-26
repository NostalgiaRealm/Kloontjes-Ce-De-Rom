
/* ==== FUN_14f0_020c @ 14f0:020c ==== 
 * signature: uint __stdcall16far FUN_14f0_020c(undefined2 * param_1, long * param_2, undefined2 param_3)
 * body: 14f0:020c-14f0:0230;14f0:0232-14f0:0280;14f0:0282-14f0:0289
 */

uint __stdcall16far FUN_14f0_020c(undefined2 *param_1,long *param_2,undefined2 param_3)

{
  char *pcVar1;
  uint in_AX;
  undefined2 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  byte local_108;
  char local_107 [261];
  
  if (*param_2 == 8) {
    uVar2 = (undefined2)param_2[1];
  }
  else {
    if (*param_2 != 1) {
      return in_AX & 0xff00;
    }
    FUN_1080_0e36((char *)&local_108,unaff_SS,(undefined2 *)(undefined2 *)param_2[1],
                  (int)((ulong)param_2[1] >> 0x10));
    if (local_108 == 0xff) {
      pcVar4 = local_107;
      uVar3 = 0xffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar1 = pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar1 != '\0');
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)local_108;
    }
    uVar2 = FUN_14f0_0b62((long)(int)uVar3,(char *)CONCAT22(unaff_SS,local_107));
  }
  *param_1 = uVar2;
  return (uint)CONCAT31((uint3)(byte)((uint)uVar2 >> 8),1);
}


