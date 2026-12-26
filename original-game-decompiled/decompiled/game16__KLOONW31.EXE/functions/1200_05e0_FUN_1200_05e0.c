
/* ==== FUN_1200_05e0 @ 1200:05e0 ==== 
 * signature: int * __stdcall16far FUN_1200_05e0(int param_1, byte * param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7)
 * body: 1200:05e0-1200:0664;1200:0666-1200:06b4
 */

int * __stdcall16far
FUN_1200_05e0(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,long param_7
             )

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  int local_4;
  
  if (param_7 != 0) {
    uVar4 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
    iVar3 = (int)DAT_1628_0fce;
    uVar1 = *(undefined2 *)(iVar3 + 0x1ac);
    piVar2 = (int *)(*(int *)((int)param_7 + 6) + *(int *)(iVar3 + 0x1aa) + *(int *)(iVar3 + 0x1ae))
    ;
    local_4 = 0;
    if (-1 < *(int *)((int)param_7 + 4)) {
      do {
        if (((piVar2[3] & 0x100U) == 0) || (param_1 != 0)) {
          if (param_6 == 1) {
            bVar5 = *piVar2 == param_5;
LAB_1200_0641:
            if (bVar5) {
LAB_1200_0643:
              return (int *)CONCAT22(uVar1,piVar2);
            }
          }
          else if (param_6 == 2) {
            if (piVar2[4] == param_3) {
              bVar5 = piVar2[5] == param_4;
              goto LAB_1200_0641;
            }
          }
          else if ((param_6 == 3) && (piVar2[1] != -1)) {
            uVar4 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
            iVar3 = (int)DAT_1628_0fce;
            iVar3 = FUN_1370_0002(param_2,(byte *)CONCAT22(*(undefined2 *)(iVar3 + 0x1ac),
                                                           (byte *)(piVar2[1] +
                                                                    *(int *)(iVar3 + 0x1aa) +
                                                                   *(int *)(iVar3 + 0x1b0))));
            if (iVar3 != 0) goto LAB_1200_0643;
          }
        }
        piVar2 = piVar2 + 6;
        local_4 = local_4 + 1;
      } while (local_4 <= *(int *)((int)param_7 + 4));
    }
  }
  return (int *)0x0;
}


