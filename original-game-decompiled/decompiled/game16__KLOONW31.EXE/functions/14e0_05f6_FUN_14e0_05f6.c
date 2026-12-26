
/* ==== FUN_14e0_05f6 @ 14e0:05f6 ==== 
 * signature: undefined4 __stdcall16far FUN_14e0_05f6(int * param_1, long * param_2, undefined2 param_3)
 * body: 14e0:05f6-14e0:0664;14e0:0676-14e0:0678;14e0:067a-14e0:067e;14e0:0680-14e0:0684;14e0:0686-14e0:068a;14e0:068c-14e0:0690;14e0:0692-14e0:0696;14e0:0698-14e0:069c;14e0:069e-14e0:06b5
 */

undefined4 __stdcall16far FUN_14e0_05f6(int *param_1,long *param_2,undefined2 param_3)

{
  long *plVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_242 [314];
  byte local_108 [262];
  
  if (*param_2 != 1) {
    uVar3 = FUN_14e0_0000((long *)CONCAT22(param_3,param_2),0x7dc,0x8004);
    return uVar3;
  }
  FUN_1080_0e36((char *)local_108,unaff_SS,(undefined2 *)(undefined2 *)param_2[1],
                (int)((ulong)param_2[1] >> 0x10));
  FUN_1240_008e((byte *)CONCAT22(unaff_SS,local_108),(int)local_242,unaff_SS);
switchD_14e0_0660_caseD_ad:
  iVar2 = 0;
LAB_14e0_063f:
  do {
    plVar1 = FUN_15e0_456a((undefined1 *)CONCAT22(unaff_SS,local_242));
  } while (plVar1 == (long *)0x1);
  if ((int)plVar1 < 0) {
    *param_1 = iVar2;
    return 0;
  }
  switch(plVar1) {
  case (long *)0xad:
    goto switchD_14e0_0660_caseD_ad;
  case (long *)0xae:
    iVar2 = iVar2 + 1;
    goto LAB_14e0_063f;
  case (long *)0xaf:
    iVar2 = iVar2 + 2;
    goto LAB_14e0_063f;
  case (long *)0xb0:
    iVar2 = iVar2 + 4;
    goto LAB_14e0_063f;
  case (long *)0xb1:
    iVar2 = iVar2 + 8;
    goto LAB_14e0_063f;
  case (long *)0xb2:
    iVar2 = iVar2 + 0x10;
    goto LAB_14e0_063f;
  case (long *)0xb3:
    iVar2 = iVar2 + 0x20;
    goto LAB_14e0_063f;
  case (long *)0xb4:
    iVar2 = iVar2 + 0x40;
    goto LAB_14e0_063f;
  default:
    FUN_14f0_013c();
    return 0;
  }
}


