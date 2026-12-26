
/* ==== FUN_004f3d45 @ 004f3d45 ==== 
 * signature: undefined __stdcall FUN_004f3d45(short param_1, undefined4 param_2, int * param_3)
 * body: 004f3d45-004f3e0f
 */

void FUN_004f3d45(short param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  if (param_3 != (int *)0x0) {
    FUN_00490e3a(DAT_0052e602,*(uint **)(*param_3 + 4));
    *(undefined4 *)(*param_3 + 4) = 0;
    *(undefined4 *)(*param_3 + 0x10) = 0;
    iVar1 = FUN_004fb952(param_3,0);
    if (0 < iVar1) {
      puVar2 = FUN_004fb8f4(param_3,0);
      if (puVar2 != (uint *)0x0) {
        iVar1 = FUN_004f3b79((short)param_2);
        FUN_0049052d(DAT_0052e602,iVar1,*(char *)(DAT_0052d490 + 0x4f));
        if ((param_1 == 1) && (*(char *)(DAT_0052d490 + 0x4f) == '\0')) {
          param_1 = 4;
        }
        piVar3 = FUN_00490a3d(DAT_0052e602,iVar1,puVar2,param_1,
                              (int)(short)param_2 << 0x10 | (int)param_2._2_2_);
        FUN_00502f5f(puVar2);
        iVar1 = FUN_00490eba(DAT_0052e602,piVar3);
        *(int **)(*param_3 + 4) = piVar3;
        *(int *)(*param_3 + 0x10) = iVar1;
      }
    }
  }
  return;
}


