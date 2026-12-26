
/* ==== FUN_00499ba9 @ 00499ba9 ==== 
 * signature: int __stdcall FUN_00499ba9(undefined4 param_1, int param_2)
 * body: 00499ba9-00499cf2
 */

int FUN_00499ba9(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  short sVar7;
  short sStack_a;
  int local_8;
  
  local_8 = 0;
  uVar6 = FUN_004ac824();
  if ((char)uVar6 == '\0') {
    cVar5 = FUN_00496a05((short *)&param_1,'\0');
    iVar4 = param_2;
    if (cVar5 != '\0') {
      piVar2 = *(int **)((short)param_1 * 0x14 + 0x552e + DAT_0052e60a);
      if ((piVar2 != (int *)0x0) &&
         (cVar5 = FUN_00499a81(piVar2,param_2,(short)param_1,&local_8), cVar5 != '\0')) {
        return local_8;
      }
      pcVar1 = (char *)((short)param_1 * 0x18 + 0xfa8 + DAT_0052e60a);
      if (*pcVar1 == '\x10') {
        uVar6 = *(undefined4 *)(pcVar1 + 4);
        sStack_a = (short)((uint)uVar6 >> 0x10);
        if ((sStack_a != 0) &&
           (cVar5 = FUN_00499b61((short)param_1,uVar6,iVar4,&local_8), cVar5 != '\0')) {
          return local_8;
        }
      }
    }
    if (((*(int **)(DAT_0052e60a + 0x552e) == (int *)0x0) ||
        (cVar5 = FUN_00499a81(*(int **)(DAT_0052e60a + 0x552e),iVar4,(short)param_1,&local_8),
        cVar5 == '\0')) && (sVar7 = 1, 0 < *(short *)(*(int *)*DAT_0052d490 + 8))) {
      do {
        iVar3 = *(int *)(*(short *)(sVar7 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x144 +
                        *DAT_0052a134);
        if ((iVar3 != 0) &&
           (cVar5 = FUN_0049060e(DAT_0052e602,iVar3,(ushort)*(undefined4 *)(iVar4 + 8),
                                 *(uint *)(iVar4 + 0x14),*(undefined4 **)(iVar4 + 0x18),
                                 (undefined4 *)(iVar4 + 0xc),&local_8), cVar5 != '\0')) {
          return local_8;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 <= *(short *)(*(int *)*DAT_0052d490 + 8));
    }
  }
  else {
    local_8 = -0x7ffbfffe;
  }
  return local_8;
}


