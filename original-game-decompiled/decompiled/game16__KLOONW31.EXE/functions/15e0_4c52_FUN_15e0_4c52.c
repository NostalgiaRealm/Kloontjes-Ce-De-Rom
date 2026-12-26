
/* ==== FUN_15e0_4c52 @ 15e0:4c52 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_4c52(byte * param_1, undefined2 param_2, int param_3)
 * body: 15e0:4c52-15e0:4c8e;15e0:4c90-15e0:4cd8;15e0:4cda-15e0:4ce1
 */

undefined2 __stdcall16far FUN_15e0_4c52(byte *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 unaff_SS;
  char *pcVar4;
  int local_c;
  char *local_a;
  undefined2 uStack_8;
  uint local_6;
  int local_4;
  
  pcVar4 = FUN_15e0_4d90((int *)CONCAT22(unaff_SS,&local_c),param_3);
  uStack_8 = (undefined2)((ulong)pcVar4 >> 0x10);
  local_a = (char *)pcVar4;
  do {
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar3 = param_1;
      do {
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar3 != 0);
      uVar2 = ~uVar2 - 1;
      local_6 = uVar2;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    local_4 = uVar2 - local_c;
    if ((0 < local_4) &&
       (iVar1 = FUN_1608_f0e4(local_c,(char *)CONCAT22(param_2,param_1 + local_4 + 1),
                              (char *)CONCAT22(uStack_8,local_a)), iVar1 == 0)) {
      return 1;
    }
    pcVar4 = FUN_15e0_4daa((int *)CONCAT22(unaff_SS,&local_c),(char *)CONCAT22(uStack_8,local_a));
    uStack_8 = (undefined2)((ulong)pcVar4 >> 0x10);
    local_a = (char *)pcVar4;
  } while( true );
}


