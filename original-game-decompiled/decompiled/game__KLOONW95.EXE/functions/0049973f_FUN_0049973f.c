
/* ==== FUN_0049973f @ 0049973f ==== 
 * signature: char __stdcall FUN_0049973f(short param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0049973f-004997d9
 */

char FUN_0049973f(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  int local_8;
  
  cVar4 = '\0';
  piVar2 = *(int **)(param_1 * 0x14 + 0x552e + DAT_0052e60a);
  if (piVar2 != (int *)0x0) {
    sVar1 = *(short *)(DAT_0052d490 + 0x7c8);
    *(short *)(DAT_0052d490 + 0x7c8) = param_1;
    iVar5 = FUN_0049135c(piVar2);
    local_8 = 1;
    cVar3 = '\0';
    if (0 < iVar5) {
      do {
        cVar4 = cVar3;
        puVar6 = FUN_00491390(piVar2,local_8);
        if (puVar6 != (uint *)0x0) {
          cVar4 = FUN_004912cb(puVar6,param_2,param_3,param_4);
          FUN_004913fb((int *)puVar6);
          if (cVar4 != '\0') {
            return cVar4;
          }
        }
        local_8 = local_8 + 1;
        *(short *)(DAT_0052d490 + 0x7c8) = sVar1;
        cVar3 = cVar4;
      } while (local_8 <= iVar5);
    }
  }
  return cVar4;
}


