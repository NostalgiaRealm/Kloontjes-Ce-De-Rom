
/* ==== FUN_11e0_03cc @ 11e0:03cc ==== 
 * signature: undefined __stdcall16far FUN_11e0_03cc(undefined4 * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 11e0:03cc-11e0:0476;11e0:0478-11e0:0497
 */

void __stdcall16far
FUN_11e0_03cc(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_140 [314];
  long *local_6;
  
  iVar3 = param_2 * 4;
  local_6 = (long *)*(undefined4 *)((int)*param_3 + iVar3);
  if (local_6 != (long *)0x0) {
    uVar4 = FUN_1058_0880(local_6);
    if ((char)uVar4 == '\0') {
      pbVar1 = (byte *)((int)*local_6 + 0x26);
      *pbVar1 = *pbVar1 | 0x80;
    }
    *(undefined4 *)((int)*param_3 + iVar3) = 0;
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (((undefined4 *)param_1)[1] == 0) {
    local_6 = (long *)0x0;
  }
  else {
    uVar2 = ((undefined4 *)param_1)[1];
    FUN_10b8_0898((int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)local_140,unaff_SS);
    FUN_15e8_81d6((long **)CONCAT22(unaff_SS,&local_6),0,0,5,-1,
                  (undefined1 *)CONCAT22(unaff_SS,local_140));
    if (local_6 != (long *)0x0) {
      FUN_11d0_0000(local_6);
      *param_1 = 0;
    }
  }
  *(undefined4 *)((int)*param_3 + iVar3) = local_6;
  return;
}


