
/* ==== FUN_1618_c3c8 @ 1618:c3c8 ==== 
 * signature: int __cdecl16far FUN_1618_c3c8(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6, char * param_7, uint param_8, uint param_9)
 * body: 1618:c3c8-1618:c3fa;1618:c3fc-1618:c408;1618:c40a-1618:c4b6
 */

int __cdecl16far
FUN_1618_c3c8(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6,char *param_7,uint param_8,uint param_9)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int in_DX;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  undefined2 uVar10;
  char local_20a [260];
  char local_106 [260];
  
  iVar3 = FUN_1618_adee(CONCAT22(param_2,param_1),(undefined4 *)CONCAT22(param_6,param_5),
                        (char *)CONCAT22(unaff_SS,local_106),0x100,0);
  if (in_DX != 0 || iVar3 != 0) {
    return iVar3;
  }
  if (local_106[0] == '\0') {
    iVar3 = -1;
  }
  else {
    FUN_1618_abc8(CONCAT22(param_2,param_1),(undefined4 *)CONCAT22(param_4,param_3),
                  (char *)CONCAT22(unaff_SS,local_20a),0x104,0);
    pcVar8 = local_20a;
    uVar4 = 0xffff;
    iVar3 = 0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    pcVar8 = local_106;
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    if (((int)param_9 < 1) && ((0x7fff < param_9 || (param_8 < (~uVar4 + ~uVar5) - 1)))) {
      return 0x2d;
    }
    pcVar8 = local_20a;
    uVar10 = (undefined2)((ulong)param_7 >> 0x10);
    pcVar7 = (char *)param_7;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar8 = pcVar8 + -uVar4;
    pcVar9 = pcVar7;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar9;
      pcVar9 = pcVar9 + 2;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      *pcVar2 = *pcVar1;
    }
    pcVar8 = local_106;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar8 = pcVar8 + -uVar4;
    iVar6 = -1;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    pcVar7 = pcVar7 + -1;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 2;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      *pcVar2 = *pcVar1;
    }
  }
  return iVar3;
}


