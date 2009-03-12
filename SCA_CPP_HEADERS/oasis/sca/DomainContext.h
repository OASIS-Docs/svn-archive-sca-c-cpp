/*
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

#ifndef _oasis_sca_DomainContext_h_
#define _oasis_sca_DomainContext_h_

namespace oasis {
    namespace sca {
            
        class DomainContext {
        public:
            virtual ServiceProxyPtr getService(const std::string& serviceURI) const = 0;
        };
    
    } // namespace sca
} // namespace oasis 

#endif /* _oasis_sca_DomainContext_h_ */
