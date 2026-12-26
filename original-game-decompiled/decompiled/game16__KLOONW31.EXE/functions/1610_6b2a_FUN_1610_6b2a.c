
/* ==== FUN_1610_6b2a @ 1610:6b2a ==== 
 * signature: undefined2 __stdcall16far FUN_1610_6b2a(char * param_1, int param_2, long * param_3)
 * body: 1610:6b2a-1610:6c4e
 */

undefined2 __stdcall16far FUN_1610_6b2a(char *param_1,int param_2,long *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 unaff_SS;
  byte local_11c;
  undefined1 local_11b [261];
  undefined1 local_16 [4];
  char *local_12;
  int local_e;
  undefined2 local_c;
  int *local_a;
  ulong local_6;
  
  local_c = 0;
  local_a = (int *)0x0;
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_11c),param_3);
  local_6 = GETFILEVERSIONINFOSIZE((uint *)&UINT_1628_1608,(char)local_16,unaff_SS,local_11b);
  if (local_6 != 0) {
    local_a = FUN_1178_0e00(1,local_6);
    if (local_a != (int *)0x0) {
      iVar1 = GETFILEVERSIONINFO(0x1178,local_a,local_6,local_16._0_2_,local_16[2],local_11b);
      if (iVar1 != 0) {
        if (param_2 != 0 || param_1 != (char *)0x0) {
          FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_11c),(char *)0xeb90,
                        (uint *)&UINT_1628_1620);
          iVar1 = VERQUERYVALUE((uint *)&UINT_1628_1608,&local_e,unaff_SS,&local_12,unaff_SS,
                                local_11b,unaff_SS,(char)local_a);
          if (iVar1 == 0) goto LAB_1610_6c37;
          if ((local_12 != (char *)0x0) && (local_e != 0)) {
            FUN_1608_2962(0x104,(char *)CONCAT22(param_2,param_1),(char *)local_12,
                          (int)((ulong)local_12 >> 0x10));
            iVar1 = param_2;
            pcVar2 = FUN_1008_0892((char *)CONCAT22(param_2,param_1 + 1),'r');
            local_6 = CONCAT22(iVar1,(undefined2)local_6);
            if (iVar1 != 0 || pcVar2 != (char *)0x0) {
              param_1[(int)pcVar2 - (int)param_1] = '\0';
              uVar3 = ((int)pcVar2 - (int)param_1) - 1;
              *param_1 = ((char)uVar3 + 1U & -(uVar3 < 0xff)) - 1;
              local_6 = CONCAT22(iVar1,(undefined2)local_6);
            }
          }
        }
        local_c = 1;
      }
    }
  }
LAB_1610_6c37:
  if (local_a != (int *)0x0) {
    FUN_1170_0052(local_a);
  }
  return local_c;
}


