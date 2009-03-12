/*
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */
 
#ifndef _oasis_sca_RefCountingPointer_h_
#define _oasis_sca_RefCountingPointer_h_

namespace oasis {
    namespace sca {
            
        template <typename T>
        
        class RefCountingPointer {
        public: 
            T& operator* () const;
            T* operator-> () const;
            operator void* () const;
            bool operator! () const;
        };
        
        template <typename T, typename U>
        RefCountingPointer<T> constCast(RefCountingPointer<U> other);
        
        template <typename T, typename U>
        RefCountingPointer<T> dynamicCast(RefCountingPointer<U> other);
        
        template <typename T, typename U>
        RefCountingPointer<T> staticCast(RefCountingPointer<U> other);
        
        template <typename T, typename U>
        RefCountingPointer<T> reinterpretCast(RefCountingPointer<U> other);

    
    } // namespace sca
} // namespace oasis 

#endif /* _oasis_sca_RefCountingPointer_h_ */
