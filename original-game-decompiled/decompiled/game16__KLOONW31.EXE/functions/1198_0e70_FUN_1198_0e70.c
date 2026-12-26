
/* ==== FUN_1198_0e70 @ 1198:0e70 ==== 
 * signature: char __stdcall16far FUN_1198_0e70(undefined1 * param_1, char * param_2, long * param_3, long param_4, int param_5, byte * param_6)
 * body: 1198:0e70-1198:0fa4
 */

char __stdcall16far
FUN_1198_0e70(undefined1 *param_1,char *param_2,long *param_3,long param_4,int param_5,byte *param_6
             )

{
  undefined2 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 extraout_AH;
  int iVar5;
  uint unaff_SS;
  byte *pbVar6;
  long *plVar7;
  undefined2 uVar8;
  long local_228 [70];
  byte local_110 [264];
  int local_8;
  int local_6;
  char local_3;
  
  iVar5 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_5 * 0x18 + 8) * 0x168 + *DAT_1628_0bea
  ;
  puVar1 = (undefined2 *)*(int *)(iVar5 + -0x22);
  local_8 = *(int *)(iVar5 + -0x20);
  local_3 = '\0';
  *param_1 = 0;
  *param_2 = '\0';
  if (local_8 != 0 || puVar1 != (undefined2 *)0x0) {
    plVar7 = local_228;
    uVar3 = unaff_SS;
    pbVar6 = (byte *)FUN_1010_03d6(&local_6,unaff_SS,(undefined2 *)CONCAT22(local_8,puVar1));
    FUN_1608_3b32(CONCAT22(param_4._2_2_,0x104),pbVar6,plVar7,uVar3);
    uVar3 = (uint)((ulong)param_3 >> 0x10);
    FUN_1608_3b32(CONCAT22(param_4._2_2_,0x104),param_6,(long *)param_3,uVar3);
    FUN_1198_0bfe((byte *)CONCAT22(unaff_SS,local_110),param_3,(long)CONCAT22(unaff_SS,local_228));
    FUN_1010_0404();
    uVar3 = FUN_1608_2bb6(0x104,param_5,param_4,(byte *)CONCAT22(unaff_SS,local_110),(long *)param_3
                          ,uVar3);
    local_3 = (char)uVar3;
  }
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  if (local_3 == '\0') {
    FUN_1170_05a2((undefined2 *)local_110,unaff_SS,(byte *)param_6,uVar8);
    uVar4 = FUN_11c0_0a8e(param_5,'\x01',param_4,(byte *)CONCAT22(unaff_SS,local_110),param_3);
    local_3 = (char)uVar4;
    *param_1 = 1;
  }
  if (local_3 != '\0') {
    FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_110),param_3);
    bVar2 = FUN_1188_017c(local_110,unaff_SS,(byte *)param_6,uVar8);
    *param_2 = '\x01' - (CONCAT11(extraout_AH,bVar2) == 0);
  }
  return local_3;
}


