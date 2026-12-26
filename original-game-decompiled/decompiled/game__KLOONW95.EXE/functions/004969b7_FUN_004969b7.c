
/* ==== FUN_004969b7 @ 004969b7 ==== 
 * signature: int * __stdcall FUN_004969b7(void)
 * body: 004969b7-00496a04
 */

int * FUN_004969b7(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  size_t _Size;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (*(int **)(DAT_0052e60a + 0x5f00) != (int *)0x0) {
    iVar2 = **(int **)(DAT_0052e60a + 0x5f00);
    sVar1 = *(short *)(iVar2 + 0x20);
    piVar3 = *(int **)(iVar2 + 0x3e);
    _Size = (int)*(short *)(iVar2 + 0x22) - (int)sVar1;
    piVar4 = (int *)FUN_00502f4f(_Size + 1,1);
    FID_conflict__memcpy((void *)*piVar4,(void *)(*piVar3 + (int)sVar1),_Size);
    *(undefined1 *)(*piVar4 + _Size) = 0;
  }
  return piVar4;
}


