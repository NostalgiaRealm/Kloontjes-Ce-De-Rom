
/* ==== FUN_004f992d @ 004f992d ==== 
 * signature: char __stdcall FUN_004f992d(undefined4 param_1, char param_2)
 * body: 004f992d-004f998c
 */

char FUN_004f992d(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  if (((((short)param_1 < 1) || (*(short *)(*(int *)*DAT_0052d490 + 8) < (short)param_1)) ||
      (param_1 < 0x10000)) ||
     (*(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                *DAT_0052a134) < param_1._2_2_)) {
    cVar1 = '\0';
  }
  else {
    iVar2 = FUN_0041701e(param_1);
    cVar1 = FUN_004f99cf(iVar2,param_2);
  }
  return cVar1;
}


