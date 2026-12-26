
/* ==== FUN_1120_090e @ 1120:090e ==== 
 * signature: undefined2 __stdcall16far FUN_1120_090e(undefined2 * param_1, int param_2, undefined2 * param_3, int param_4)
 * body: 1120:090e-1120:09a8;1120:09aa-1120:09b7
 */

undefined2 __stdcall16far
FUN_1120_090e(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 uStack_3;
  
  if ((param_4 == 0 && param_3 == (undefined2 *)0x0) ||
     (param_2 == 0 && param_1 == (undefined2 *)0x0)) {
    bVar2 = (byte)((uint)param_4 >> 8);
    if ((param_3 == param_1) && (param_4 == param_2)) {
      pcVar1 = (char *)CONCAT11(bVar2,1);
    }
    else {
      pcVar1 = (char *)((uint)bVar2 << 8);
    }
    uStack_3 = SUB21(pcVar1,0);
  }
  else {
    pcVar5 = (char *)FUN_1068_03d0((undefined2 *)CONCAT22(param_4,param_3));
    pcVar6 = (char *)FUN_1068_03d0((undefined2 *)CONCAT22(param_2,param_1));
    pcVar1 = (char *)pcVar6;
    if (pcVar6 == pcVar5) {
      pcVar4 = (char *)*param_3;
      pcVar3 = (char *)*param_1;
      pcVar1 = pcVar3;
      for (; 0 < (long)pcVar5; pcVar5 = pcVar5 + -1) {
        pcVar1 = (char *)CONCAT11((char)((uint)pcVar1 >> 8),*pcVar4);
        if (*pcVar3 != *pcVar4) goto LAB_1120_094a;
        pcVar4 = pcVar4 + 1;
        pcVar3 = pcVar3 + 1;
      }
      uStack_3 = 1;
    }
    else {
LAB_1120_094a:
      uStack_3 = 0;
    }
  }
  return CONCAT11((char)((uint)pcVar1 >> 8),uStack_3);
}


