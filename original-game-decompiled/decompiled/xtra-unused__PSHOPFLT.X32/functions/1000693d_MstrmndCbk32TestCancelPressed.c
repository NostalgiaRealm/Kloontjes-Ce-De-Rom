
/* ==== MstrmndCbk32TestCancelPressed @ 1000693d ==== 
 * signature: undefined2 __stdcall MstrmndCbk32TestCancelPressed(int * param_1)
 * body: 1000693d-10006980
 */

undefined2 MstrmndCbk32TestCancelPressed(int *param_1)

{
  undefined2 local_8;
  
                    /* 0x693d  7  MstrmndCbk32TestCancelPressed */
  if (param_1 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = (**(code **)(*param_1 + 0x1c))(param_1);
  }
  return local_8;
}


