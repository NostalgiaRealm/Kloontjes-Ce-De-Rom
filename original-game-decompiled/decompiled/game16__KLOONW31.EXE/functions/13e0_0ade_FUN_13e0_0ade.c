
/* ==== FUN_13e0_0ade @ 13e0:0ade ==== 
 * signature: undefined __stdcall16far FUN_13e0_0ade(char param_1, int param_2, long param_3, undefined2 * param_4, int * param_5)
 * body: 13e0:0ade-13e0:0b62;13e0:0b64-13e0:0baa;13e0:0bac-13e0:0c99
 */

void __stdcall16far
FUN_13e0_0ade(char param_1,int param_2,long param_3,undefined2 *param_4,int *param_5)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined2 uVar8;
  int unaff_SS;
  byte local_31e [262];
  byte local_218 [262];
  byte local_112;
  char local_111 [263];
  int local_a;
  int local_8;
  long local_6;
  
  uVar8 = (undefined2)((ulong)param_5 >> 0x10);
  piVar6 = (int *)param_5;
  plVar2 = (long *)*param_5;
  local_a = piVar6[1];
  FUN_13e0_0a80((int)param_1,(int)param_1 >> 0xf,(int *)CONCAT22(local_a,plVar2));
  (piVar6 + 0xd)[0] = 1;
  (piVar6 + 0xd)[1] = 0;
  if (param_4 != (undefined2 *)0x0) {
    if (param_3 != 0) {
      if (param_2 == 2) {
        local_6 = FUN_1068_03d0(param_4);
      }
      else {
        local_6 = FUN_1018_03ac(param_4);
      }
      uVar4 = FUN_15d0_a1b8(local_6);
      if ((char)uVar4 == '\0') {
        return;
      }
      if (param_2 == 2) {
        FUN_1010_03d6(&local_8,unaff_SS,param_4);
      }
      else if (unaff_SS != 0 ||
               &stack0x0000 != (undefined1 *)((int)(undefined2 *)&DAT_1628_0007 + 1)) {
        uVar4 = FUN_1128_0000((int)(undefined2 *)param_4,(int)((ulong)param_4 >> 0x10));
        local_8 = (int)(char)uVar4;
      }
      uVar4 = FUN_1370_2022();
      *(undefined2 *)0x4656 = uVar4;
      if (param_2 == 2) {
        FUN_1010_0404();
      }
      else if (unaff_SS != 0 ||
               &stack0x0000 != (undefined1 *)((int)(undefined2 *)&DAT_1628_0007 + 1)) {
        FUN_1128_0050((byte)local_8,(long)param_4);
      }
    }
    if (*(int *)0x4656 == 0) {
      (piVar6 + 0xd)[0] = 0;
      (piVar6 + 0xd)[1] = 0;
      cVar3 = FUN_15c8_11c4((long *)CONCAT22(local_a,plVar2));
      if (cVar3 != '\0') {
        FUN_1260_009e(0x2bca0001,(byte *)CONCAT22(unaff_SS,&local_112));
        FUN_1260_009e(CONCAT22(0x3aa2,(int)(char)*(int *)((int)plVar2 + 0xe)),
                      (byte *)CONCAT22(unaff_SS,local_218));
        FUN_15d0_a844(&local_112,unaff_SS,(byte *)0x162801a4,(byte *)CONCAT22(unaff_SS,local_218));
        local_31e[0] = 0;
        FUN_15c0_f3d4(0x106,ZEXT24(local_31e) << 0x10,CONCAT22(1,unaff_SS),
                      (long *)CONCAT22(local_a,plVar2));
        FUN_15d0_a844(&local_112,unaff_SS,(byte *)0x162801a8,(byte *)CONCAT22(unaff_SS,local_31e));
        if (local_112 == 0xff) {
          pcVar7 = local_111;
          iVar5 = -1;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            pcVar1 = pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (*pcVar1 != '\0');
        }
        FUN_1370_2022();
      }
    }
  }
  return;
}


