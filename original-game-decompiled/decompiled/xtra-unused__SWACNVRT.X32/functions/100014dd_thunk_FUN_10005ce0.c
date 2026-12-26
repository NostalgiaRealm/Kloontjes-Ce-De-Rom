
/* ==== thunk_FUN_10005ce0 @ 100014dd ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005ce0(int param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5, int * param_6)
 * body: 100014dd-100014e1
 * thunk to: FUN_10005ce0
 */

undefined4
thunk_FUN_10005ce0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
                  int *param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcStack_4;
  
  if (param_5 < 2) {
    switch(param_1) {
    case 1:
      pcVar2 = (code *)0x0;
      pcVar3 = (code *)0x0;
      pcVar4 = (code *)0x0;
      pcStack_4 = (code *)0x1;
      break;
    case 2:
      pcVar2 = (code *)PTR_PTR_10082b10;
      if (((DAT_1007fef4 != 0) && (pcVar2 = (code *)PTR_PTR_10082b24, DAT_1007fef4 != 1)) &&
         (pcVar2 = (code *)PTR_PTR_10082b2c, DAT_1007fef4 != 2)) {
        thunk_FUN_1001e8c0(1,0);
        pcVar2 = pcStack_4;
      }
      pcVar4 = FUN_10005ba0;
      pcStack_4 = (code *)0x2;
      pcVar3 = (code *)(&DAT_1002d010 + param_5 * 0x200);
      break;
    case 3:
      pcVar2 = (code *)PTR_PTR_10082b14;
      if (((DAT_1007fef4 != 0) && (pcVar2 = (code *)PTR_PTR_10082b20, DAT_1007fef4 != 1)) &&
         (pcVar2 = (code *)PTR_PTR_10082b30, DAT_1007fef4 != 2)) {
        thunk_FUN_1001e8c0(1,0);
        pcVar2 = pcStack_4;
      }
      pcVar4 = FUN_10005ba0;
      pcStack_4 = (code *)0x3;
      pcVar3 = (code *)(&DAT_1002d010 + param_5 * 0x200);
      break;
    case 4:
      pcVar4 = FUN_10005ba0;
      pcStack_4 = (code *)0x4;
      pcVar3 = (code *)(&DAT_1002d010 + param_5 * 0x200);
      pcVar2 = (code *)PTR_PTR_10082b30;
      break;
    default:
      thunk_FUN_1001e8c0(1,0);
      pcVar2 = pcStack_4;
      pcVar3 = pcStack_4;
      pcVar4 = pcStack_4;
      break;
    case 6:
      pcVar4 = FUN_10005ba0;
      pcStack_4 = (code *)0x6;
      pcVar3 = (code *)(&DAT_1002d010 + param_5 * 0x200);
      pcVar2 = (code *)PTR_PTR_10082b1c;
    }
    *param_6 = param_4 / param_1;
    if (pcVar2 == (code *)0x0) {
      if (0 < param_4) {
        do {
          uVar1 = *param_3;
          param_3 = param_3 + 1;
          *param_2 = uVar1;
          param_2 = param_2 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    else {
      (*pcVar4)(param_4 / param_1,*(undefined4 *)(pcVar2 + 4),param_2,param_3,*(undefined4 *)pcVar2,
                pcVar3,pcStack_4);
    }
    return 1;
  }
  thunk_FUN_1001e8c0(1,0);
  return 0;
}


