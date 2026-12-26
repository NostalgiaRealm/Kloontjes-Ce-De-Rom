
/* ==== FUN_15d0_ba6c @ 15d0:ba6c ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_ba6c(byte * param_1, int param_2, int param_3, long * param_4, undefined2 param_5, undefined2 param_6, long param_7)
 * body: 15d0:ba6c-15d0:bb4a;15d0:bb4c-15d0:bb78
 */

undefined2 __stdcall16far
FUN_15d0_ba6c(byte *param_1,int param_2,int param_3,long *param_4,undefined2 param_5,
             undefined2 param_6,long param_7)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined2 in_DX;
  char *pcVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  byte local_10e;
  char local_10d [261];
  uint local_8;
  int *local_6;
  undefined2 uStack_4;
  
  piVar3 = (int *)FUN_1010_0052(param_7);
  uStack_4 = in_DX;
  FUN_15e0_4c24((byte *)CONCAT22(unaff_SS,&local_10e),(long *)CONCAT22(param_5,param_4));
  if (local_10e == 0xff) {
    pcVar5 = local_10d;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    local_8 = ~uVar4 - 1;
  }
  else {
    local_8 = (uint)local_10e;
  }
  FUN_15c0_f450(local_8 + 2,CONCAT22(&local_10e,(int)(local_8 + 2) >> 0xf),CONCAT22(1,unaff_SS),
                (int *)CONCAT22(uStack_4,piVar3));
  local_6 = piVar3;
  if (param_3 != 0) {
    cVar2 = FUN_15c0_eef2((long *)CONCAT22(param_5,param_4),param_7,(int *)CONCAT22(uStack_4,piVar3)
                         );
    if (cVar2 == '\0') {
      return 0xffff;
    }
    *(byte *)(piVar3 + 6) = *(byte *)(piVar3 + 6) & 0xfb;
    *(byte *)((int)piVar3 + 0xd) = *(byte *)((int)piVar3 + 0xd) | 4;
    local_6 = piVar3;
    FUN_1040_0814(1,param_7);
    FUN_1010_026e(param_7);
  }
  if ((param_1 != (byte *)0x0) && ((param_3 != 0 || (param_2 != 0)))) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    if (*param_1 == 0xff) {
      uVar4 = 0xffff;
      pbVar6 = (byte *)param_1;
      do {
        pbVar6 = pbVar6 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar6 != 0);
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)*param_1;
    }
    FUN_15c0_f450(uVar4 + 2,CONCAT22((byte *)param_1,(int)(uVar4 + 2) >> 0xf),CONCAT22(0x10,uVar7),
                  (int *)CONCAT22(uStack_4,local_6));
  }
  FUN_15d0_8fba((uint)param_7,(int)((ulong)param_7 >> 0x10));
  return 0;
}


