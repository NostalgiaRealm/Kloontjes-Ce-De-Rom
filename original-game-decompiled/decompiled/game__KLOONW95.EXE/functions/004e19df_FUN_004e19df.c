
/* ==== FUN_004e19df @ 004e19df ==== 
 * signature: int __stdcall FUN_004e19df(short param_1, int param_2, short param_3, int param_4)
 * body: 004e19df-004e1b38
 */

int FUN_004e19df(short param_1,int param_2,short param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((param_1 == 1) && ((&DAT_00535770)[uVar2] == 0)) {
      (&DAT_005357f0)[uVar2] = param_3;
      (&DAT_00535848)[uVar2] = param_2;
      if ((param_4 != 0) && ((DAT_005270fc._1_1_ & 2) == 0)) {
        param_4 = (*DAT_0053721c)(param_4,DAT_005373f8);
      }
      (&DAT_00535770)[uVar2] = param_4;
      return (&DAT_00535770)[uVar2];
    }
    if ((((param_1 == 3) || (param_1 == 4)) || (param_1 == 0)) &&
       (((&DAT_005357f0)[uVar2] == param_3 && ((&DAT_00535848)[uVar2] == param_2)))) {
      if ((param_1 == 0) || (param_1 == 4)) {
        if (((&DAT_00535770)[uVar2] != 0) && ((DAT_005270fc._1_1_ & 2) == 0)) {
          (*DAT_005373f4)((&DAT_00535770)[uVar2]);
        }
        (&DAT_005357f0)[uVar2] = 0;
        (&DAT_00535848)[uVar2] = 0;
        (&DAT_00535770)[uVar2] = 0;
      }
      if (param_1 == 3) {
        return (&DAT_00535770)[uVar2];
      }
    }
    else if (param_1 == 2) {
      (&DAT_005357f0)[uVar2] = 0;
      (&DAT_00535848)[uVar2] = 0;
      (&DAT_00535770)[uVar2] = 0;
    }
    else if (((param_1 == 5) && ((&DAT_00535848)[uVar2] == param_2)) &&
            ((&DAT_00535770)[uVar2] == param_4)) {
      return param_4;
    }
    uVar1 = (short)uVar2 + 1;
    uVar2 = (uint)uVar1;
    if (0x1f < uVar1) {
      return 0;
    }
  } while( true );
}


