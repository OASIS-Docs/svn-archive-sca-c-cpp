/*
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

#ifndef _oasis_sca_ServiceReference_h_
#define _oasis_sca_ServiceReference_h_

namespace oasis {
    namespace sca {
        
        class ServiceReference {
            public: 
                virtual ServiceProxyPtr getService() const = 0;  
                virtual ServiceProxyPtr getCallback() const = 0;
        };
                
    } // namespace sca
} // namespace oasis 

#endif /* _oasis_sca_ServiceReference_h_ */
