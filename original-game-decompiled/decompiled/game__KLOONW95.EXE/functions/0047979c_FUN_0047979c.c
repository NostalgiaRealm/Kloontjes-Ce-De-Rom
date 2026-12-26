
/* ==== FUN_0047979c @ 0047979c ==== 
 * signature: undefined __stdcall FUN_0047979c(undefined4 param_1, int * param_2)
 * body: 0047979c-004797f9
 */

void FUN_0047979c(undefined4 param_1,int *param_2)

{
  int *piVar1;
  ushort *puVar2;
  ushort local_6;
  
  if (DAT_00534996 != (uint *)0x0) {
    puVar2 = FUN_004722e5(DAT_00534996,(ushort)param_1,'\0',&local_6);
    if (puVar2 != (ushort *)0x0) {
      piVar1 = *(int **)(puVar2 + 2);
      if (piVar1 == param_2) {
        puVar2[0] = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        if (*(int *)puVar2 == -6) {
          FUN_004796ed(param_1,piVar1);
        }
        else if (*(int *)puVar2 == 6) {
          FUN_004825cd(piVar1);
        }
      }
    }
  }
  return;
}


