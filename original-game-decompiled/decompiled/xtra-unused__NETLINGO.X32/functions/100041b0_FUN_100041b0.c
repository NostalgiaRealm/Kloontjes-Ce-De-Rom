
/* ==== FUN_100041b0 @ 100041b0 ==== 
 * signature: int __stdcall FUN_100041b0(int param_1, int param_2)
 * body: 100041b0-100043f5
 */

int FUN_100041b0(int param_1,int param_2)

{
  int iVar1;
  int *unaff_EDI;
  int *piVar2;
  int *local_234;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  int local_224;
  undefined1 local_220 [4];
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined1 auStack_214 [4];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  int aiStack_208 [65];
  undefined1 auStack_104 [260];
  
  local_234 = (int *)0x0;
  iVar1 = FUN_10003230(param_1,s_Plugin_10015ce0,&local_224);
  if ((((iVar1 != 0) || (iVar1 = 0, local_224 == 0)) &&
      (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24),
      iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,s_enable_10015d30,local_220), iVar1 == 0)) &&
     (iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_234), iVar1 == 0)) {
    if (*(int *)(param_2 + 0x14) < 1) {
      iVar1 = (**(code **)(*local_234 + 0x20))(local_234,auStack_104,0x104,0);
      if (iVar1 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar1 = (**(code **)(*piVar2 + 100))(piVar2,auStack_104,param_2 + 0xc);
      }
    }
    else {
      iStack_22c = **(int **)(param_2 + 0x18);
      iStack_228 = (*(int **)(param_2 + 0x18))[1];
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar1 = (**(code **)(*piVar2 + 0x38))(piVar2,&iStack_22c,auStack_21c);
      if ((iVar1 == 0) && (iStack_228 == iStack_22c)) {
        iVar1 = (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,auStack_214,0x104,&local_224);
        if (iVar1 == 0) {
          if (*(int *)(param_2 + 0x14) < 2) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar1 = (**(code **)(*piVar2 + 0x58))(piVar2,uStack_218,param_2 + 0xc);
          }
          else {
            uStack_210 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
            uStack_20c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,&uStack_210,&iStack_230);
            if (iVar1 == 0) {
              if (iStack_230 != 0) {
                iStack_230 = 1;
              }
              iVar1 = (**(code **)(*local_234 + 0x1c))(local_234,aiStack_208,iStack_230);
              if (iVar1 == 0) {
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
                iVar1 = (**(code **)(*piVar2 + 0x58))(piVar2,iStack_230,param_2 + 0xc);
              }
            }
          }
        }
      }
      else {
        local_234 = *(int **)(*(int *)(param_2 + 0x18) + 4);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar1 = (**(code **)(*piVar2 + 0x48))(piVar2,&stack0xfffffdc8,local_220);
        if (iVar1 == 0) {
          piVar2 = aiStack_208;
          iVar1 = (**(code **)(*local_234 + 0x20))(local_234,0,0);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,local_224,uStack_218);
          }
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          (**(code **)(*piVar2 + 0x4c))(piVar2,&stack0xfffffdc4);
        }
      }
    }
  }
  if (local_234 != (int *)0x0) {
    (**(code **)(*local_234 + 8))(local_234);
  }
  return iVar1;
}


