
/* ==== FUN_0049a856 @ 0049a856 ==== 
 * signature: undefined __stdcall FUN_0049a856(char param_1)
 * body: 0049a856-0049a942
 */

void FUN_0049a856(char param_1)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  undefined2 local_38 [8];
  undefined1 local_28 [6];
  undefined2 local_22;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 *local_1a;
  undefined2 local_16;
  undefined4 local_14;
  int local_10;
  undefined *local_c;
  short local_6;
  
  _memset(local_38,0,0x10);
  local_10 = FUN_004fd7e9();
  sVar3 = 0;
  local_38[0] = 0;
  local_6 = *(short *)(*DAT_00534a66 + 8);
  if (0 < local_6) {
    do {
      piVar1 = (int *)(sVar3 * 10 + 0x14 + *DAT_00534a66);
      if ((((*piVar1 != 0) && (piVar1[1] != 0)) &&
          (uVar2 = *(ushort *)(piVar1 + 2), (uVar2 & 1) != 0)) &&
         (((param_1 != '\0' || ((uVar2 & 2) != 0)) || (local_10 == *piVar1)))) {
        if ((uVar2 & 4) != 0) {
          FUN_004dc5bc(&local_c);
          FUN_004debdf((undefined *)*piVar1);
        }
        local_1a = local_38;
        local_20 = 0x8c;
        local_14 = 0;
        local_22 = 8;
        local_1c = 4;
        local_16 = 4;
        (*(code *)**(undefined4 **)piVar1[1])(3,local_28,0xff42,(undefined4 *)piVar1[1]);
        if ((uVar2 & 4) != 0) {
          FUN_004debdf(local_c);
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < local_6);
  }
  return;
}


