/*
 * Copyright(C) OASIS(R) 2006,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 * 
 * @author SCA-C-C++ TC
 * @version 1.1
 * @date 19 March 2009
 */

namespace oasis {
    namespace sca {
        
        /*
         * Defines the ServiceProxy interface from which all generated Service Proxies derive.
         */
        class ServiceProxy {
            public:
        	    virtual ~ServiceProxy();     
        };
        
        typedef RefCountingPointer<ServiceProxy> ServiceProxyPtr;
                
    } // namespace sca
} // namespace oasis 
