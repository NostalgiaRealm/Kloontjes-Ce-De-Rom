
/* ==== FUN_14f0_0386 @ 14f0:0386 ==== 
 * signature: char * __stdcall16far FUN_14f0_0386(char * param_1, int param_2, undefined4 * param_3)
 * body: 14f0:0386-14f0:03d0;14f0:03d2-14f0:03e7
 */

char * __stdcall16far FUN_14f0_0386(char *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined2 uVar4;
  char *pcVar5;
  
  if (-1 < param_2) {
    uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar3 = (int)*param_3;
    piVar1 = (int *)*(undefined4 *)(iVar3 + 0xc);
    pcVar2 = (char *)FUN_1170_05a2((undefined2 *)(char *)param_1,(int)((ulong)param_1 >> 0x10),
                                   (byte *)(*(int *)(*(int *)(param_2 * 10 + iVar3 + 0x18) * 10 +
                                                     iVar3 + 0x10) + *piVar1 + 0xc),
                                   ((int *)piVar1)[1]);
    return pcVar2;
  }
  pcVar5 = FUN_1608_2962(0x104,param_1,(char *)0x750,(uint *)&UINT_1628_1628);
  return (char *)pcVar5;
}


