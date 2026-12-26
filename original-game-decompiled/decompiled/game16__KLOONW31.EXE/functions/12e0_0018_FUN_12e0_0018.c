
/* ==== FUN_12e0_0018 @ 12e0:0018 ==== 
 * signature: undefined __stdcall16far FUN_12e0_0018(char * param_1, undefined2 param_2, undefined4 param_3, uint param_4)
 * body: 12e0:0018-12e0:00aa
 */

void __stdcall16far FUN_12e0_0018(char *param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  uint *puVar11;
  undefined4 local_16;
  undefined2 local_12;
  char local_10 [12];
  int local_4;
  
  local_16 = param_3;
  local_12 = param_2;
  pcVar8 = local_10;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar7 = (char *)param_1;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar7 + -uVar4;
  for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 2;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar2 = *pcVar1;
  }
  lVar10 = FUN_1170_01d4((undefined4 *)CONCAT22(unaff_SS,&local_16),
                         (undefined4 *)(undefined4 *)*(undefined4 *)0xbcde,
                         (int)((ulong)*(undefined4 *)0xbcde >> 0x10));
  local_4 = (int)lVar10;
  cVar3 = FUN_1180_0648();
  if (cVar3 != '\0') {
    puVar11 = FUN_15e8_b068((uint *)0x0,'\x01',param_4,(int *)*(undefined4 *)0xbcda);
    iVar6 = (int)((ulong)puVar11 >> 0x10);
    if (iVar6 != 0 || (uint *)puVar11 != (uint *)0x0) {
      puVar11[0] = 4;
      puVar11[1] = 0;
      *(long *)((uint *)puVar11 + 2) = (long)local_4;
    }
  }
  return;
}


