
/* ==== FUN_1368_045c @ 1368:045c ==== 
 * signature: undefined __stdcall16far FUN_1368_045c(int * param_1, ulong * param_2)
 * body: 1368:045c-1368:052e;1368:0530-1368:0584
 */

void __stdcall16far FUN_1368_045c(int *param_1,ulong *param_2)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  int local_c;
  char *local_6;
  
  if (param_1 != (int *)0x0) {
    if ((*(int *)((int)(ulong *)param_2 + 2) < *(int *)((int)(ulong *)param_2 + 6)) &&
       ((int)*param_2 < (int)((ulong *)param_2)[1])) {
      bVar3 = false;
      plVar1 = (long *)*param_1;
      iVar2 = ((int *)param_1)[1];
      *plVar1 = *(long *)*(undefined4 *)((int)plVar1 + 0x4e);
      if (*(int *)0xf76 != 0) {
        local_6 = (char *)*(undefined4 *)((int)plVar1 + 0x32);
        iVar5 = *(int *)((int)plVar1 + 0x3e) - *(int *)((int)plVar1 + 0x3a) >> 3;
        local_c = (int)plVar1[0xf] - (int)plVar1[0xe];
        do {
          iVar6 = iVar5;
          if (local_c == 0) break;
          do {
            pcVar4 = local_6;
            if (iVar6 == 0) goto LAB_1368_054b;
            local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
            iVar6 = iVar6 + -1;
          } while (*pcVar4 == -1);
          bVar3 = true;
LAB_1368_054b:
          local_6 = (char *)CONCAT22(local_6._2_2_,
                                     (char *)local_6 +
                                     ((*(uint *)((int)plVar1 + 0x36) & 0x3fff) - iVar5));
          local_c = local_c + -1;
        } while (!bVar3);
      }
      if (bVar3) {
        FUN_1208_0dd4(param_2,(ulong *)CONCAT22(iVar2,(ulong *)((int)plVar1 + 6)),
                      (ulong *)CONCAT22(iVar2,(ulong *)((int)plVar1 + 6)),
                      (ulong *)CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                                        (ulong *)((int)*(undefined4 *)&DAT_1628_2b18 + 2)),
                      (long *)CONCAT22(iVar2,(long *)((int)plVar1 + 0x32)),
                      (long *)CONCAT22(iVar2,plVar1));
      }
      else {
        FUN_1128_094e((ulong *)0x0,0,0,param_2,(ulong *)CONCAT22(iVar2,(ulong *)((int)plVar1 + 6)),
                      (ulong *)CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                                        (ulong *)((int)*(undefined4 *)&DAT_1628_2b18 + 2)),
                      (long *)CONCAT22(iVar2,plVar1));
      }
    }
  }
  return;
}


