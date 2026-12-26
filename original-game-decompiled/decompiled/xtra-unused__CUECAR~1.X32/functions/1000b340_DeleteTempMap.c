
/* ==== DeleteTempMap @ 1000b340 ==== 
 * signature: undefined __stdcall DeleteTempMap(void)
 * body: 1000b340-1000b355
 * note: Library Function - Multiple Matches With Same Base Name  public: static void __stdcall CDC::DeleteTempMap(void)  public: static void __stdcall CGdiObject::DeleteTempMap(void)  public: static void __stdcall CImageList::DeleteTempMap(void)  public: static void __stdcall CMenu::DeleteTempMap(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static void __stdcall CDC::DeleteTempMap(void)
    public: static void __stdcall CGdiObject::DeleteTempMap(void)
    public: static void __stdcall CImageList::DeleteTempMap(void)
    public: static void __stdcall CMenu::DeleteTempMap(void)
   
   Library: Visual Studio 1998 Release */

void DeleteTempMap(void)

{
  CHandleMap *this;
  
  this = (CHandleMap *)FID_conflict_afxMapHGDIOBJ();
  if (this != (CHandleMap *)0x0) {
    CHandleMap::DeleteTemp(this);
    return;
  }
  return;
}


